#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>
#define SIZE 3
char board[SIZE][SIZE] = {"000", "000", "000"};

void stampa()
{
    printf("\n");
    for (int i = 0; i <= 2; i++)
    {
        for (int c = 0; c <= 2; c++)
        {
            if (board[i][c] == '0')
            {
                printf("-");
            }
            else
            {
                printf("%c", board[i][c]);
            }
        }
        printf("\n");
    }
}

void resetboard()
{
    for (int i = 0; i <= 2; i++)
        for (int c = 0; c <= 2; c++)
            board[c][i] = '0';
}

bool check_able(int x, int y)
{
    if (board[y][x] == '0')
    {
        return true;
    }
    return false;
}

int checktris()
{
    int haswon = 0;
    char a, b, c;
    for (int i = 0; i < 1; i++)
    {
        a = board[0][0];
        b = board[0][1];
        c = board[0][2];
        if (a == b && a == c && a != '0' && b != '0' && c != '0')
        {
            haswon++;
            break;
        }
        a = board[0][0];
        b = board[1][0];
        c = board[2][0];
        if (a == b && a == c && a != '0' && b != '0' && c != '0')
        {
            haswon++;
            break;
        }
        a = board[1][0];
        b = board[1][1];
        c = board[1][2];
        if (a == b && a == c && a != '0' && b != '0' && c != '0')
        {
            haswon++;
            break;
        }
        a = board[0][1];
        b = board[1][1];
        c = board[2][1];
        if (a == b && a == c && a != '0' && b != '0' && c != '0')
        {
            haswon++;
            break;
        }
        a = board[2][0];
        b = board[2][1];
        c = board[2][2];
        if (a == b && a == c && a != '0' && b != '0' && c != '0')
        {
            haswon++;
            break;
        }
        a = board[0][2];
        b = board[1][2];
        c = board[2][2];
        if (a == b && a == c && a != '0' && b != '0' && c != '0')
        {
            haswon++;
            break;
        }
        a = board[0][0];
        b = board[1][1];
        c = board[2][2];
        if (a == b && a == c && a != '0' && b != '0' && c != '0')
        {
            haswon++;
            break;
        }
        a = board[0][2];
        b = board[1][1];
        c = board[2][0];
        if (a == b && a == c && a != '0' && b != '0' && c != '0')
        {
            haswon++;
            break;
        }
    }
    if (haswon != 0)
    {
        if (a == 'O')
            return 2;
        if (a == 'X')
            return 1;
    }
    else
        return 0;
}

void insertplayer(int player)
{
    int x, y;
    bool cond = false;
    char lettera;
    if (player == 1)
        lettera = 'X';
    else
        lettera = 'O';
    do
    {
        printf("\ndove vuoi mettere la %c? (max n=3)\n", lettera);
        printf("\nx: ");
        scanf("%d", &x);
        x--;
        printf("\ny: ");
        scanf("%d", &y);
        y--;
        if (check_able(x, y) == false)
            printf("\nriprova");
        else
        {
            cond = true;
            if (player == 1)
                board[y][x] = 'X';
            else
                board[y][x] = 'O';
        }
    } while (cond == false);
    stampa();
}

void insertbotstupid()
{
    int x, y;
    bool cond = false;
    do
    {
        x = rand() % 3;
        y = rand() % 3;
        if (check_able(x, y) == true)
        {
            cond = true;
            board[y][x] = 'O';
        }
    } while (cond == false);
    stampa();
}

int minimax(int isMaxing)
{
    int winner = checktris();
    bool boardpiena = true;
    int bestscore, score, bestX, bestY;
    bool nextturn;
    char simbolo;

    if (winner == 1)
        return -10;
    if (winner == 2)
        return 10;

    for (int i = 0; i <= 2; i++)
    {
        for (int c = 0; c <= 2; c++)
        {
            if (board[i][c] == '0')
            {
                boardpiena = false;
                break;
            }
        }
        if (boardpiena == false)
            break;
    }
    if (boardpiena == true)
        return 0;

    if (isMaxing == true)
    {
        bestscore = -1000;
        simbolo = 'O';
    }
    else
    {
        bestscore = 1000;
        simbolo = 'X';
    }

    for (int i = 0; i <= 2; i++)
    {
        for (int c = 0; c <= 2; c++)
        {
            if (check_able(c, i))
            {
                board[i][c] = simbolo;

                nextturn = !isMaxing;
                score = minimax(nextturn);

                board[i][c] = '0';

                if (isMaxing == true)
                {
                    if (score > bestscore)
                    {
                        bestscore = score;
                    }
                }
                else
                {
                    if (score < bestscore)
                    {
                        bestscore = score;
                    }
                }
            }
        }
    }
    return bestscore;
}

void insertbotsmart()
{
    int bestscore = -1000;
    int score;
    int bestX = -1;
    int bestY = -1;

    for (int i = 0; i <= 2; i++)
    {
        for (int c = 0; c <= 2; c++)
        {
            if (check_able(c, i))
            {
                board[i][c] = 'O';

                score = minimax(false);

                board[i][c] = '0';

                if (score > bestscore)
                {
                    bestscore = score;
                    bestX = c;
                    bestY = i;
                }
            }
        }
    }

    if (bestX != -1)
    {
        board[bestY][bestX] = 'O';
        stampa();
    }
    else
        printf("\nniente mossa per il bot resettare il gioco");
}

// ######################################################################

int main()
{
    int input, x, y, player;
    bool inciclo = false;
    bool trisX = false;
    bool trisO = false;
    bool first = true;
    int numcicli = 0;
    int palle;

    srand(time(NULL));
    resetboard();

    while (inciclo = 1)
    {
        printf("\nquesto è tris, vuoi giocare con player (1), un bot stupido (2) o un bot intelligente (3)?");
        scanf("%d", &input);
        player = 1;
        switch (input)
        {
        case 1:
            do
            {
                insertplayer(player);
                numcicli++;

                if (checktris() == 1)
                {
                    trisX = true;
                    break;
                }

                player++;

                if (numcicli == 9)
                {
                    resetboard();
                    printf("\nfinite le mosse disponibili");
                    break;
                }

                insertplayer(player);
                numcicli++;
                if (checktris() == 2)
                {
                    trisO = true;
                    break;
                }
                player--;

                if (numcicli == 9)
                {
                    resetboard();
                }
                int palle = checktris();
            } while (checktris() == 0);

            if (trisO == true)
                printf("ha vinto O!");
            if (trisX == true)
                printf("ha vinto X!");
            stampa();

            break;

        case 2:
            do
            {
                player = 1;
                insertplayer(player);
                numcicli++;
                if (checktris() == 1)
                {
                    trisX = true;
                    break;
                }

                if (numcicli == 9)
                {
                    resetboard();
                    printf("\nfinite le mosse disponibili");
                    break;
                }

                insertbotstupid();
                numcicli++;
                if (checktris() == 2)
                {
                    trisO = true;
                    break;
                }

            } while (checktris() == 0);
            if (trisO == true)
                printf("ha vinto O!");
            if (trisX == true)
                printf("ha vinto X!");
            stampa();

            break;

        case 3:
            do
            {
                player = 1;
                insertplayer(player);
                numcicli++;
                if (checktris() == 1)
                {
                    trisX = true;
                    break;
                }

                if (numcicli == 9)
                {
                    resetboard();
                    printf("\nfinite le mosse disponibili");
                    break;
                }

                insertbotsmart();
                numcicli++;
                if (checktris() == 2)
                {
                    trisO = true;
                    break;
                }

            } while (checktris() == false);
            if (trisO == true)
                printf("ha vinto O!");
            if (trisX == true)
                printf("ha vinto X!");
            stampa();

            default:
                printf("fai il serio e metti qualcosa");
        }

        printf("\nfine");
    }
}
