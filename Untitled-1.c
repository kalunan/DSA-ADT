#include <stdio.h>

#define MAX 10
typedef struct{
    int elem[MAX];
    int count;
}List;

List L;

List initialize(List L){
    L.count = 0;
    return L;
};


List insertPos(List L, int data, int position){

    if(position <= count && count != MAX){
        for(int i = L.count; i >= position; i--){
            L.elem[i + 1] = L.elem [i];
        }

    L.elem[position] = data;

    L.count++        
    }

    

    return L;
};


List deletePos(List L, int position){
    
    if(position <= count){
        for(int i = L.count; i > position; i--){
            L.elem[i - 1] = L.elem[i];
        }
        
    L.count--
    }

    L.count--

    return L;
};

int locate(List L, int data){

}

List insertSorted(List L, int data){
    if(count != length){

    }
}


int main {

}