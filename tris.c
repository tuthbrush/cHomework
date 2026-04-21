#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>
#define SIZE 3
char board[SIZE][SIZE] = {{"0", "0", "0"}, {"0", "0", "0"}, {"0", "0", "0"}};

bool check_able(int x, int y){
    if(board[y][x] !="0"){

    }
}

bool checktris(){
    char a, b, c;
    a = board[0][0];
    b = board[0][1];
    c = board[0][2];
    if(a == b && a == c){
        return 1;
    }
    a = board[0][0];
    b = board[1][0];
    c = board[2][0];
    if(a == b && a == c){
        return 1;
    }
    a = board[1][0];
    b = board[1][1];
    c = board[1][2];
    if(a == b && a == c){
        return 1;
    }
    a = board[0][1];
    b = board[1][1];
    c = board[2][1];
    if(a == b && a == c){
        return 1;
    }
    a = board[2][1];
    b = board[2][2];
    c = board[2][3];
    if(a == b && a == c){
        return 1;
    }
    a = board[0][2];
    b = board[1][2];
    c = board[2][2];
    if(a == b && a == c){
        return 1;
    }
    a = board[0][0];
    b = board[1][1];
    c = board[2][2];
    if(a == b && a == c){
        return 1;
    }
    a = board[0][2];
    b = board[1][1];
    c = board[2][0];
    if(a == b && a == c){
        return 1;
    }
}

void insertplayerX(int x, int y){
    printf("dove vuoi mettere la X? (max n=3)\n");
    printf("x: ");
    scanf("%d", x);
    printf("y: ");
    scanf("%d", y);
    checktris();
}

void insertplayerY(int x, int y){
    printf("dove vuoi mettere la Y? (max n=3)\n");
    printf("x: ");
    scanf("%d", x);
    printf("y: ");
    scanf("%d", y);
    checktris();
}

int main()
{
    int input, x, y;
    bool inciclo = 0;
    bool tris;

    while (inciclo = 1)
    {
        printf("questo è tris, vuoi giocare con player (1) o bot (2)?");
        scanf("%d", &input);
        switch()
        {
        case 1:
            
        }
    }
}
