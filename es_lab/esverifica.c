#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define MAXN 5

int isequal(int arr[]){
    bool cond = false;
    int c;
    for(int i = 0; i < MAXN-1; i++){
        if(arr[i]>9)
            cond = true;
        for(c = i; c < MAXN-2; c++){
            if(arr[i] == arr[c+1])
                cond = true;
            if(cond == true)
                return 1;
        }
    }
    return 0;
}

int main(){
    int arr[MAXN] = {0, 2, 3, 5, 5};
    printf("fine\n");
    int fine = isequal(arr);
    printf("%d", fine);
}