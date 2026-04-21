#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <unistd.h>
#include <string.h>

#define MOVES 200
#define DIMX 100
#define DIMY 10

void stampa(int board[][DIMX])
{
    for (int i = 0; i < DIMY; i++)
    {
        for (int c = 0; c < DIMX; c++)
            printf("%d", board[i][c]);
        printf("\n");
    }
}

void stampab(int board[DIMY][DIMX])
{
    bool cond = true;

    system("clear");
    for (int c = 0; c < DIMX + 2; c++)
        printf("-");
    printf("\n");
    for (int i = 0; i < DIMY; i++)
    {
        printf("|");
        for (int c = 0; c < DIMX; c++)
        {
            if (board[i][c] == 0)
                printf(" ");
            else
                switch (board[i][c])
                {
                case 1:
                    printf("A");
                    break;
                case 2:
                    printf(">");
                    break;
                case 3:
                    printf("V");
                    break;
                case 4:
                    printf("<");
                    break;
                case 5:
                    printf("#");
                    break;
                default:
                    printf("E");
                    break;
                }
        }
        printf("|");
        printf("\n");
    }
    for (int c = 0; c < DIMX + 2; c++)
        printf("-");
    printf("\n");
}

int ask(char arr[], bool exit, int index)
{
    bool cond = false;
    int error = 0;

    int sp = strlen(arr);
    printf("scrivi la stringa della quale vuoi far muovere l'apebot (FBRL), massimo %d mosse, oppure scrivi 0 per uscire e 1 per dimenticare: ", MOVES);
    fgets(arr + (sp), MOVES, stdin);
    int len = strlen(arr);
    for (int i = 0; i < MOVES; i++)
    {
        if (arr[i] == '1')
        {
            memset(arr, 0, MOVES);
            i = 0;
            len = 1;
            system("clear");
            break;
        }
        else if (arr[i] == '0')
        {
            exit = true;
            break;
        }
        else if (arr[i] == '\n')
        {
            arr[i] = '\0';
            cond = true;
        }
        else if (arr[i] == 'F' || arr[i] == 'R' || arr[i] == 'B' || arr[i] == 'L' || arr[i] == '\0')
        {
            if (cond == true) break; 
            continue;
        }
        else printf("err\n");
    }
    return len - 1;
}


void move(char arr[], int len, int board[][DIMX], int pos[])
{
    int oldpos[2];
    int orientamento = board[pos[1]][pos[0]];
    for (int i = 0; i < len; i++)
    {
        oldpos[0] = pos[0];
        oldpos[1] = pos[1];
        switch (arr[i])
        {
        case 'F':
            switch (orientamento)
            {
            case 1:
                pos[1]--;
                break;

            case 2:
                pos[0]++;
                break;

            case 3:
                pos[1]++;
                break;

            case 4:
                pos[0]--;
                break;

            default:
                break;
            }
            break;

        case 'B':
            switch (orientamento)
            {
            case 1:
                pos[1]++;
                break;

            case 2:
                pos[0]--;
                break;

            case 3:
                pos[1]--;
                break;

            case 4:
                pos[0]++;
                break;

            default:
                break;
            }
            break;

        case 'R':
            if (orientamento < 4)
                orientamento++;
            else
                orientamento = 1;
            break;

        case 'L':
            if (orientamento > 0)
                orientamento--;
            else
                orientamento = 4;
            break;

        default:
            printf("\nerr\n");
            break;
        }
        board[oldpos[1]][oldpos[0]] = 5;
        board[pos[1]][pos[0]] = orientamento;
        stampab(board);
        sleep(1);
    }
}

int main()
{
    char moves[MOVES] = {0};
    int board[DIMY][DIMX] = {0};
    int len;
    int pos[2] = {0, 0};
    bool exit = false;
    int *index, i = 0;

    //(*index) = -1;

    board[pos[1]][pos[0]] = 1;
    stampab(board);
    while (exit == false)
    {
        len = ask(moves, exit, i);
        move(moves, len, board, pos);
    }
    printf("\nfine\n");
    return 0;
}
