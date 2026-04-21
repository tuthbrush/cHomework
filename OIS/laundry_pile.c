/*
    N = numero vestiti
    C = capacità lavatrice
    W = tempo di lavaggio
    
    ## second line

    T(n) = tempo per ogni oggetto di asciugarsi

*/

#include <stdio.h>
#include <assert.h>
#include <stdlib.h>

#define MAXN 100000

int C, N, W, ans, i;
int T[10];

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    assert(3 == scanf("%d%d%d", &N, &C, &W));

    for(i = 0; i<N; ++i)
        assert(1 == scanf("%d", &T[i]));
    
    ans = 1;   

    int check = 0;
    int cicli = (N + C - 1) / C;
    int maxes[C];
    int max = 0;
    int pos = 0;
    int posmax = 0;
    int tempo = 0;
    for(int i = 0; cicli != 0; cicli--){
        for(int b = 0; b != C; b++){
            for(int c = 0; c < N; c++){
                if(max<T[c]){
                    max = T[c];
                    posmax = c;
                }
            }
            maxes[pos] = max;
            pos++;
            T[posmax] = 0;
            max = 0;
        }
        for(int c = 0; c < C; c++){
            if(max<maxes[c]){
                max = maxes[c];
            }
        }
        ans+=max;
        if(max<W){
            tempo = W-max;
        }
        ans+=tempo;
        max = 0;
        for(int c = 0; c < C; c++){
            maxes[c] = 0;
        }
        pos = 0;
    }
    printf("%d\n", ans);
    return 0;
}