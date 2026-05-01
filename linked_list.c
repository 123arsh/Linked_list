#include <stdio.h>
#include <stdlib.h>

typedef struct func{
    int data;
    struct func* next;
}Func;

Func* head = NULL; //Global Head pointer

Func* getnode(int x){
    Func* temp = (malloc(sizeof(Func)));
    if(temp == NULL){
        printf("memory not allocated");
        return NULL;
    }
    
    temp->data = x;
    temp->next = NULL;
    
    if(head == NULL){
        head = temp;
    }else{
        Func* curr = head;
        while(curr->next != NULL){
        curr = curr->next;
    }
    
    curr->next = temp;
    }
    printf("%d\t", temp->data);
    return temp;
};

void nextline(){
    printf("\n");
}

void reversePrint(Func*temp){
    if(temp == NULL){
        return;
    }
    reversePrint(temp->next);
    printf("%d\t", temp->data);
    
}

int main(){
    getnode(2);
    getnode(34);
    getnode(234);
    getnode(22);
    getnode(45);
nextline();
reversePrint(head);

    return 0;
}

