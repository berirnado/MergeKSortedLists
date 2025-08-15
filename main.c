#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct ListNode {
     int val;
     struct ListNode *next;
 };

struct ListNode* mergeKLists(struct ListNode** lists, int listsSize) {
    int menorDaRodada;

    struct ListNode* returnList = malloc(sizeof(struct ListNode));
    bool ordenada = false;

    //itera por cada lista
    //ordena elemento j de cada lista
    int j = 0;
    while (ordenada = false){
        struct ListNode* linkedListTemp = malloc(sizeof(struct ListNode));
        struct ListNode* nextNode = malloc(sizeof(struct ListNode));

        for(int i = 0; i < 3; i++){ 
            //criar linked list com os elementos j de cada lista
            linkedListTemp->val = lists[i][j].val;
            linkedListTemp->next = nextNode;

        }
        //ordenar essa linked list
        //inserir linked list ordenada na linked list de retorno
        //free na linked list temporaria
        //verificar se j ja chegou em um index que ja tenha terminado todas listas
        j++;
    }

    struct ListNode* returnList = malloc(sizeof(struct ListNode));

    return returnList;
}

void main(){

}