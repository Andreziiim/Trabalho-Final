#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>

// ===================== CORES ANSI =====================
#define RESET   "\033[0m"
#define BOLD    "\033[1m"
#define AZUL    "\033[1;34m"
#define CIANO   "\033[1;36m"
#define VERDE   "\033[1;32m"
#define AMARELO "\033[1;33m"
#define VERMELHO "\033[1;31m"
#define BRANCO  "\033[1;37m"
#define CINZA   "\033[0;37m"
#define BG_AZUL "\033[44m"

// ===================== ESTRUTURA DE DADOS =====================
struct Departamento {
    int codigo;
    std::string nome;
    std::string palavras[5];
};

// ===================== UTILITARIOS =====================
std::string toUpper(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(), ::toupper);
    return s;
}

void limparTela() {
    std::cout << "\033[2J\033[H";
}

void linha(char c = '-', int tam = 52) {
    std::cout << CINZA;
    for (int i = 0; i < tam; i++) std::cout << c;
    std::cout << RESET << std::endl;
}

void cabecalho() {
    limparTela();
    linha('=');
    std::cout << AZUL << BOLD;
    std::cout << "     SISTEMA DE CONSULTA DE DEPARTAMENTOS" << std::endl;
    std::cout << RESET;
    linha('=');
}

void pausar() {
    std::cout << std::endl << CINZA << "  Pressione ENTER para continuar..." << RESET;
    std::cin.ignore();
    std::cin.get();
}

// ===================== LEITURA DO ARQUIVO =====================
std::vector<Departamento> importarArquivo(const std::string& caminho) {
    std::vector<Departamento> deps;
    std::ifstream arquivo(caminho);

    if (!arquivo.is_open()) {
        std::cerr << VERMELHO << "  Erro: nao foi possivel abrir: " << caminho << RESET << std::endl;
        return deps;
    }

    std::string linha;
    while (std::getline(arquivo, linha)) {
        if (linha.empty()) continue;
        std::istringstream iss(linha);
        Departamento d;
        std::string token;

        if (!(iss >> token)) continue;
        try { d.codigo = std::stoi(token); } catch (...) { continue; }
        if (!(iss >> d.nome)) continue;

        for (int i = 0; i < 5; i++)
            if (!(iss >> d.palavras[i])) break;

        deps.push_back(d);
    }

    arquivo.close();
    return deps;
}

// ===================== EXIBIR CARD DE DEPARTAMENTO =====================
void exibirCard(const Departamento& d, const std::string& destaque = "") {
    char buf[4];
    snprintf(buf, sizeof(buf), "%03d", d.codigo);

    std::cout << std::endl;
    linha('-');
    std::cout << "  " << CIANO << BOLD << "Departamento : " << RESET << BRANCO << d.nome << RESET << std::endl;
    std::cout << "  " << CIANO << BOLD << "Codigo       : " << RESET << AMARELO << buf << RESET << std::endl;
    std::cout << "  " << CIANO << BOLD << "Palavras-chave: " << RESET << std::endl << "  ";

    for (int i = 0; i < 5; i++) {
        std::string kw = d.palavras[i];
        if (!destaque.empty() && toUpper(kw).find(toUpper(destaque)) != std::string::npos)
            std::cout << VERDE << BOLD << "[ " << kw << " ]" << RESET;
        else
            std::cout << CINZA << "[ " << kw << " ]" << RESET;
        if (i < 4) std::cout << "  ";
    }
    std::cout << std::endl;
    linha('-');
}

// ===================== PESQUISA 1: por palavra-chave =====================
void pesquisarPorPalavra(const std::vector<Departamento>& deps) {
    cabecalho();
    std::cout << AZUL << "  [1] Pesquisa por Palavra-chave" << RESET << std::endl << std::endl;

    std::string palavra;
    std::cout << "  Digite a palavra-chave: " << AMARELO;
    std::cin >> palavra;
    std::cout << RESET;

    std::string palavraUp = toUpper(palavra);
    bool encontrou = false;

    for (const auto& d : deps) {
        for (int i = 0; i < 5; i++) {
            if (toUpper(d.palavras[i]).find(palavraUp) != std::string::npos) {
                exibirCard(d, palavra);
                encontrou = true;
                break;
            }
        }
    }

    if (!encontrou) {
        std::cout << std::endl << VERMELHO << "  Palavra-chave \"" << palavra << "\" nao encontrada." << RESET << std::endl;
    }

    pausar();
}

// ===================== PESQUISA 2: por departamento =====================
void pesquisarPorDepartamento(const std::vector<Departamento>& deps) {
    cabecalho();
    std::cout << AZUL << "  [2] Pesquisa por Departamento" << RESET << std::endl << std::endl;

    std::string nome;
    std::cout << "  Digite o nome do departamento: " << AMARELO;
    std::cin >> nome;
    std::cout << RESET;

    std::string nomeUp = toUpper(nome);
    bool encontrou = false;

    for (const auto& d : deps) {
        if (toUpper(d.nome).find(nomeUp) != std::string::npos) {
            exibirCard(d);
            encontrou = true;
        }
    }

    if (!encontrou) {
        std::cout << std::endl << VERMELHO << "  Departamento \"" << nome << "\" nao encontrado." << RESET << std::endl;
    }

    pausar();
}

// ===================== LISTAR TODOS =====================
void listarTodos(const std::vector<Departamento>& deps) {
    cabecalho();
    std::cout << AZUL << "  [3] Todos os Departamentos" << RESET << std::endl << std::endl;

    for (const auto& d : deps) {
        char buf[4];
        snprintf(buf, sizeof(buf), "%03d", d.codigo);
        std::cout << "  " << AMARELO << buf << RESET << "  ";
        std::cout << BRANCO << BOLD << std::left;
        std::cout.width(16); std::cout << d.nome << RESET << "  ";
        std::cout << CINZA;
        for (int i = 0; i < 5; i++) {
            std::cout << d.palavras[i];
            if (i < 4) std::cout << ", ";
        }
        std::cout << RESET << std::endl;
    }

    pausar();
}

// ===================== MENU =====================
void menu(const std::vector<Departamento>& deps) {
    int opcao;

    do {
        cabecalho();
        std::cout << std::endl;
        std::cout << "  " << CIANO << "1." << RESET << "  Pesquisar por palavra-chave" << std::endl;
        std::cout << "  " << CIANO << "2." << RESET << "  Pesquisar por departamento" << std::endl;
        std::cout << "  " << CIANO << "3." << RESET << "  Listar todos os departamentos" << std::endl;
        std::cout << "  " << CINZA  << "0." << RESET << "  Sair" << std::endl;
        std::cout << std::endl;
        linha();
        std::cout << "  Opcao: " << AMARELO;
        std::cin >> opcao;
        std::cout << RESET;

        switch (opcao) {
            case 1: pesquisarPorPalavra(deps);    break;
            case 2: pesquisarPorDepartamento(deps); break;
            case 3: listarTodos(deps);             break;
            case 0:
                cabecalho();
                std::cout << std::endl << VERDE << "  Encerrando o sistema. Ate logo!" << RESET << std::endl << std::endl;
                break;
            default:
                std::cout << std::endl << VERMELHO << "  Opcao invalida!" << RESET << std::endl;
                pausar();
        }
    } while (opcao != 0);
}

// ===================== MAIN =====================
int main() {
    const std::string caminho = "ARQIMPORT.txt";

    cabecalho();
    std::cout << std::endl << "  Importando arquivo: " << AMARELO << caminho << RESET << std::endl;

    std::vector<Departamento> deps = importarArquivo(caminho);

    if (deps.empty()) {
        std::cerr << VERMELHO << "  Nenhum registro encontrado. Encerrando." << RESET << std::endl;
        return 1;
    }

    std::cout << VERDE << "  " << deps.size() << " departamentos importados com sucesso!" << RESET << std::endl;
    pausar();

    menu(deps);
    return 0;
}