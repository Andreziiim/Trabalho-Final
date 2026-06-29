# 🗂️ Sistema de Consulta de Departamentos

Trabalho de importação e consulta de registros departamentais em C++, com interface colorida no terminal.

---

## 📁 Estrutura do projeto

```
.
├── Trab.cpp          # Código-fonte principal
├── ARQIMPORT.txt     # Arquivo de entrada com os registros
└── README.md         # Este arquivo
```

---

## 📋 Formato do arquivo de entrada

Cada linha do `ARQIMPORT.txt` segue o padrão:

```
CODIGO DEPARTAMENTO PALAVRA1 PALAVRA2 PALAVRA3 PALAVRA4 PALAVRA5
```

Exemplo:
```
001 FINANCEIRO INVESTIMENTO RENDA GASTOS DESPESAS LUCRO
002 CONTABILIDADE BALANÇO BALANCETE RAZÃO ENTRADA SAÍDA
```

Regras:
- O código é um número inteiro de 3 dígitos
- Exatamente 5 palavras-chave por departamento
- Sem palavras compostas e sem palavras-chave repetidas

---

## ⚙️ Como compilar e executar

### Pré-requisitos
- Compilador C++ com suporte a C++11 ou superior (g++, clang++)
- Terminal com suporte a cores ANSI (Terminal do macOS, Linux, Windows Terminal)

### Compilar
```bash
g++ -O2 -o Trab Trab.cpp
```

### Executar
```bash
./Trab
```

> O arquivo `ARQIMPORT.txt` deve estar na mesma pasta do executável.

---

## 🔍 Funcionalidades

### 1. Pesquisa por palavra-chave
Informe uma palavra-chave e o sistema exibe o departamento correspondente, com a palavra destacada em verde.

### 2. Pesquisa por departamento
Informe o nome de um departamento e o sistema exibe o código identificador e todas as suas palavras-chave.

### 3. Listar todos
Exibe todos os departamentos importados com seus códigos e palavras-chave.

---

## 🖥️ Interface

A interface roda no terminal com cores via códigos ANSI:

- 🔵 Azul — títulos e rótulos
- 🟡 Amarelo — códigos e entrada do usuário
- 🟢 Verde — palavra-chave encontrada em destaque
- ⚪ Cinza — informações secundárias
- 🔴 Vermelho — erros e resultados não encontrados

---

## 🧑🏾‍💻 Autor

André Luiz Faria Vitor
