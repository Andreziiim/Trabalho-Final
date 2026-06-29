# 📚 Métodos de Ordenação

Este documento apresenta um resumo do funcionamento dos algoritmos de ordenação utilizados no projeto.

---

# Shell Sort

O **Shell Sort** é uma melhoria do Insertion Sort. Em vez de comparar apenas elementos vizinhos, ele utiliza intervalos (*gaps*) entre os elementos, tornando a ordenação mais eficiente.

### Funcionamento

1. Define um valor inicial para o *gap* (geralmente metade do tamanho do vetor);
2. Compara elementos separados por esse intervalo;
3. Realiza trocas quando necessário;
4. Reduz o *gap* gradualmente até que ele seja igual a 1;
5. Ao final, o vetor encontra-se totalmente ordenado.

**Complexidade:**

* Melhor caso: **O(n log n)** (dependendo da sequência de gaps)
* Pior caso: **O(n²)**

---

# Heap Sort

O **Heap Sort** utiliza uma estrutura chamada **Heap Binária**, normalmente um **Max Heap**, onde o maior elemento permanece na raiz.

### Funcionamento

1. Constrói um Max Heap a partir do vetor;
2. Troca a raiz (maior elemento) com o último elemento;
3. Remove o último elemento da região considerada;
4. Reconstrói o Heap;
5. Repete o processo até que todos os elementos estejam ordenados.

**Complexidade:**

* Melhor caso: **O(n log n)**
* Caso médio: **O(n log n)**
* Pior caso: **O(n log n)**

---

# Merge Sort

O **Merge Sort** utiliza a estratégia **Dividir para Conquistar (Divide and Conquer)**.

### Funcionamento

1. Divide o vetor em duas partes;
2. Continua dividindo até que cada parte possua apenas um elemento;
3. Ordena e intercala as partes durante o retorno da recursão;
4. Ao final, obtém-se um único vetor completamente ordenado.

**Complexidade:**

* Melhor caso: **O(n log n)**
* Caso médio: **O(n log n)**
* Pior caso: **O(n log n)**

---

# Comparação

| Algoritmo  | Melhor Caso | Pior Caso  | Memória Extra |
| ---------- | ----------- | ---------- | ------------- |
| Shell Sort | O(n log n)* | O(n²)      | Baixa         |
| Heap Sort  | O(n log n)  | O(n log n) | Muito baixa   |
| Merge Sort | O(n log n)  | O(n log n) | O(n)          |

> *O desempenho do Shell Sort depende da sequência de gaps utilizada.

---

## Conclusão

Cada algoritmo possui características distintas:

* **Shell Sort**: simples e eficiente para vetores de tamanho médio.
* **Heap Sort**: garante desempenho **O(n log n)** em qualquer situação utilizando pouca memória adicional.
* **Merge Sort**: apresenta excelente desempenho para grandes volumes de dados, porém necessita de memória auxiliar durante a intercalação.
