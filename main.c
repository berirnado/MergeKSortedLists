#include <stdio.h>
#include <stdlib.h>

// Definição do nó da lista encadeada
typedef struct ListNode {
    int data;
    struct ListNode* next;
} ListNode;

// Estrutura para o min-heap
typedef struct {
    ListNode** arr;   // vetor de ponteiros para nós
    int size;     // quantos elementos estão no heap
    int capacity; // capacidade máxima
} MinHeap;

// Função para criar um novo nó
ListNode* createNode(int data) {
    ListNode* newNode = (ListNode*) malloc(sizeof(ListNode));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Função auxiliar: troca dois elementos no heap
void swap(ListNode** a, ListNode** b) {
    ListNode* temp = *a;
    *a = *b;
    *b = temp;
}

// Função para corrigir o heap de baixo para cima
void heapifyUp(MinHeap* heap, int idx) {
    int parent = (idx - 1) / 2;
    if (idx > 0 && heap->arr[idx]->data < heap->arr[parent]->data) {
        swap(&heap->arr[idx], &heap->arr[parent]);
        heapifyUp(heap, parent);
    }
}

// Função para corrigir o heap de cima para baixo
void heapifyDown(MinHeap* heap, int idx) {
    int left = 2 * idx + 1;
    int right = 2 * idx + 2;
    int smallest = idx;

    if (left < heap->size && heap->arr[left]->data < heap->arr[smallest]->data)
        smallest = left;
    if (right < heap->size && heap->arr[right]->data < heap->arr[smallest]->data)
        smallest = right;

    if (smallest != idx) {
        swap(&heap->arr[idx], &heap->arr[smallest]);
        heapifyDown(heap, smallest);
    }
}

// Função para criar um heap
MinHeap* createHeap(int capacity) {
    MinHeap* heap = (MinHeap*) malloc(sizeof(MinHeap));
    heap->arr = (ListNode**) malloc(sizeof(ListNode*) * capacity);
    heap->size = 0;
    heap->capacity = capacity;
    return heap;
}

// Inserir um nó no heap
void pushHeap(MinHeap* heap, ListNode* node) {
    heap->arr[heap->size] = node;
    heapifyUp(heap, heap->size);
    heap->size++;
}

// Remover o menor elemento do heap
ListNode* popHeap(MinHeap* heap) {
    if (heap->size == 0) return NULL;
    ListNode* root = heap->arr[0];
    heap->arr[0] = heap->arr[heap->size - 1];
    heap->size--;
    heapifyDown(heap, 0);
    return root;
}

// Função para mesclar k listas ordenadas
ListNode* mergeKLists(ListNode** lists, int k) {
    MinHeap* heap = createHeap(k);

    // Inserir a cabeça de cada lista no heap
    for (int i = 0; i < k; i++) {
        if (lists[i] != NULL) {
            pushHeap(heap, lists[i]);
        }
    }

    ListNode dummy;
    dummy.next = NULL;
    ListNode* tail = &dummy;

    while (heap->size > 0) {
        ListNode* minNode = popHeap(heap);

        // adiciona esse nó no resultado
        tail->next = minNode;
        tail = minNode;

        // se a lista desse nó ainda tem elementos, insere o próximo no heap
        if (minNode->next != NULL) {
            pushHeap(heap, minNode->next);
        }
    }

    return dummy.next;
}

// Função para imprimir lista
void printList(ListNode* head) {
    while (head != NULL) {
        printf("%d", head->data);
        if (head->next) printf("->");
        head = head->next;
    }
    printf("\n");
}

int main() {
    int k = 3;
    ListNode* arr[3];

    arr[0] = createNode(1);
    arr[0]->next = createNode(3);
    arr[0]->next->next = createNode(5);
    arr[0]->next->next->next = createNode(7);

    arr[1] = createNode(2);
    arr[1]->next = createNode(4);
    arr[1]->next->next = createNode(6);
    arr[1]->next->next->next = createNode(8);

    arr[2] = createNode(0);
    arr[2]->next = createNode(9);
    arr[2]->next->next = createNode(10);
    arr[2]->next->next->next = createNode(11);

    ListNode* result = mergeKLists(arr, k);

    printList(result);

    return 0;
}