#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int a[500], b[500];
void mergesort(int num)
{
    for(int size = 1; size < num; size *= 2)
    {
        for(int left = 0; left + size < num; left += size*2){
            
            int right = left+size;
            int end = right+size;
            if(end > num)
                end = num;

            int tempdex = left;
            int leftdex = left;
            int rightdex = right;

            while(leftdex < right && rightdex < end) {
                if (a[leftdex]<a[rightdex]){
                    b[tempdex] = a[leftdex];
                    leftdex++;
                } else {
                    b[tempdex] = a[rightdex];
                    rightdex++;                    
                }
                tempdex++;
            }

            while(leftdex < right){
                b[tempdex] = a[leftdex];
                leftdex++;
                tempdex++;
            }
            
            while(rightdex < end){
                b[tempdex] = a[rightdex];
                rightdex++;
                tempdex++;
            }

            for(tempdex = left; tempdex < end; tempdex++){
                a[tempdex] = b[tempdex];
            }

        }
    }
}

int main(){
    srand(time(0));
    for(int i = 0; i < 500; i++){
        a[i] = rand()%100;
    }
    mergesort(500);
    for(int i = 0; i < 500; i++){
            printf("%d ", a[i]);
    }
}