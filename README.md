# 🗂️ Sistema de Consulta de Departamentos

Sistema desenvolvido em **C++** para importação, organização e consulta de registros departamentais por meio de um arquivo texto, com interface colorida no terminal.

---

## ✨ Funcionalidades

* 📥 Importação de registros a partir do arquivo `ARQIMPORT.txt`
* 🔎 Pesquisa por palavra-chave
* 🏢 Pesquisa por departamento
* 📋 Listagem de todos os departamentos
* ⚡ Utilização dos algoritmos **Shell Sort**, **Heap Sort** e **Merge Sort** para ordenação dos registros

---

## 📁 Estrutura do projeto

```text
.
├── Trab.cpp
├── ARQIMPORT.txt
├── README.md
└── METODOS_ORDENACAO.md
```

---

## 📋 Formato do arquivo

Cada linha do `ARQIMPORT.txt` segue o padrão:

```text
CODIGO DEPARTAMENTO PALAVRA1 PALAVRA2 PALAVRA3 PALAVRA4 PALAVRA5
```

Exemplo:

```text
001 FINANCEIRO INVESTIMENTO RENDA GASTOS DESPESAS LUCRO
002 CONTABILIDADE BALANÇO BALANCETE RAZÃO ENTRADA SAÍDA
```

Regras:

* Código com 3 dígitos;
* Um departamento por linha;
* Exatamente 5 palavras-chave;
* Sem palavras repetidas ou compostas.

---

## ⚙️ Compilação

```bash
g++ -O2 -o Trab Trab.cpp
```

## ▶️ Execução

```bash
./Trab
```

> O arquivo `ARQIMPORT.txt` deve estar na mesma pasta do executável.

---

## 📚 Métodos de Ordenação

O projeto utiliza três algoritmos clássicos de ordenação:

* **Shell Sort**
* **Heap Sort**
* **Merge Sort**

Uma descrição resumida do funcionamento de cada algoritmo está disponível em **`METODOS_ORDENACAO.md`**.

---

## 🎨 Interface

O sistema utiliza cores ANSI para destacar menus, resultados, entradas do usuário e mensagens de erro, tornando a navegação mais intuitiva.

---

## 🧑🏾‍💻 Autor

**André Luiz Faria Vitor**
