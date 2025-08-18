# Merge K Sorted Linked Lists em C
# Bernardo Robaina - M2

Este projeto implementa a solução do problema **Merge K Sorted Linked
Lists** em linguagem C, utilizando um **min-heap** manual para organizar
os nós.

------------------------------------------------------------------------

## 📌 Como funciona

1.  Cada lista encadeada está ordenada individualmente.
2.  Inserimos a cabeça de cada lista em um **min-heap**.
3.  Repetidamente removemos o menor elemento do heap e o adicionamos à
    lista resultante.
4.  Se o nó removido tiver próximo (`next`), este também é inserido no
    heap.
5.  O processo continua até o heap ficar vazio.

Complexidade: **O(N log k)**, onde `N` é o número total de elementos e
`k` o número de listas.

------------------------------------------------------------------------


## ✅ Test Cases

### Test Case 1

**Input:**

    Lista 1: 1->3->5->7
    Lista 2: 2->4->6->8
    Lista 3: 0->9->10->11

**Output:**

    0->1->2->3->4->5->6->7->8->9->10->11

------------------------------------------------------------------------

### Test Case 2

**Input:**

    Lista 1: 5->10->15
    Lista 2: 3->6->9->12->15->18
    Lista 3: 8->16->24

**Output:**

    3->5->6->8->9->10->12->15->15->16->18->24

------------------------------------------------------------------------

### Test Case 3

**Input:**

    Lista 1: 1->4->7
    Lista 2: 2->5->8
    Lista 3: 3->6->9

**Output:**

    1->2->3->4->5->6->7->8->9

------------------------------------------------------------------------

## 📖 Observação

O código utiliza um **dummy node** e um ponteiro `tail` para simplificar
a construção da lista final, evitando casos especiais para o primeiro
nó.
