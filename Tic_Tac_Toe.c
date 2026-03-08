#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

void board();
int checkWin();
int botplay();

char arr[10] = {'o', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
char marks[10] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};

int main()
{

    system("cls");
    int player = 1;
    int choice, i;
    char mark = 'X';
    int playtype;

    printf("Wellcome to Tic Tac Toe game !!\n\n");
    printf("Choice Your Playing Mode :-\n\n");
    printf("1. SinglePlayer\n");
    printf("2. MultiPlayer\n\n");

    printf("Choose your player type (1/2): ");
    scanf("%d", &playtype);

    if (playtype != 1 && playtype != 2)
    {
        printf("Please enter the correct playing Mode :(");
        main();
    }

    do
    {
        board();
        player = (player % 2) ? 1 : 2;

        if (player == 2 && playtype == 1)
        {
            choice = botplay();
        }
        else
        {
            printf("Choice of Player %d: ", player);
            scanf("%d", &choice);
        }

        mark = (player == 1) ? 'X' : 'O';

        if (choice == 1 && arr[1] == '1')
        {
            marks[1] = mark;
            arr[1] = '_';
        }
        else if (choice == 2 && arr[2] == '2')
        {
            marks[2] = mark;
            arr[2] = '_';
        }
        else if (choice == 3 && arr[3] == '3')
        {
            marks[3] = mark;
            arr[3] = '_';
        }
        else if (choice == 4 && arr[4] == '4')
        {
            marks[4] = mark;
            arr[4] = '_';
        }
        else if (choice == 5 && arr[5] == '5')
        {
            marks[5] = mark;
            arr[5] = '_';
        }
        else if (choice == 6 && arr[6] == '6')
        {
            marks[6] = mark;
            arr[6] = '_';
        }
        else if (choice == 7 && arr[7] == '7')
        {
            marks[7] = mark;
            arr[7] = ' ';
        }
        else if (choice == 8 && arr[8] == '8')
        {
            marks[8] = mark;
            arr[8] = ' ';
        }
        else if (choice == 9 && arr[9] == '9')
        {
            marks[9] = mark;
            arr[9] = ' ';
        }
        else
        {
            if ((playtype == 2) || (player == 1 && playtype == 1))
            {
                printf("Invalid Value!!\nPress enter to enter the value again\n");
                player--;
                getch();
            }
            else{
                player--;
            }
            
        }

        i = checkWin();
        player++;

    } while (i == -1);

    board();

    if (playtype == 1)
    {
        if (i == 1)
        {
            printf((--player == 2) ? "Bot Won!!\n" : "You Won!!\n");
        }
        else
        {
            printf("The game draws\n");
        }
    }
    else
    {

        if (i == 1)
        {
            printf("Player %d Won!!\n", --player);
        }
        else
        {
            printf("The game draws\n");
        }
    }

    getch();
    return 0;
}

void board()
{
    system("cls");
    printf("       |       |       \n");
    printf("   %c   |   %c   |   %c   \n", marks[1], marks[2], marks[3]);
    printf("______%c|______%c|______%c\n", arr[1], arr[2], arr[3]);
    printf("       |       |       \n");
    printf("   %c   |   %c   |   %c   \n", marks[4], marks[5], marks[6]);
    printf("______%c|______%c|______%c\n", arr[4], arr[5], arr[6]);
    printf("       |       |       \n");
    printf("   %c   |   %c   |   %c   \n", marks[7], marks[8], marks[9]);
    printf("      %c|      %c|      %c\n", arr[7], arr[8], arr[9]);
}

int botplay()
{
    srand(time(0));

    
    int choice;
    choice = (rand() % 8) + 1; // It generates random number between 1 to 9
    return choice;
    
    // start:
    // if ((choice == 1 && arr[1] == '1') || (choice == 2 && arr[2] == '2') || 
    //     (choice == 3 && arr[2] == '3') || (choice == 4 && arr[2] == '4') || 
    //     (choice == 5 && arr[2] == '5') || (choice == 6 && arr[2] == '6') || 
    //     (choice == 7 && arr[2] == '7') || (choice == 8 && arr[2] == '8') || 
    //     (choice == 9 && arr[2] == '9'))
    // {
    //     return choice;
    // }
    // else
    // {
    //     choice = (rand() % 8) + 1;
    //     goto start;
    // }
}
    int checkWin()
    {
        if ((marks[1] == marks[2] && marks[2] == marks[3] && marks[3] == 'X') || (marks[1] == marks[2] && marks[2] == marks[3] && marks[3] == 'O'))
            return 1;
        else if ((marks[4] == marks[5] && marks[5] == marks[6] && marks[6] == 'X') || (marks[4] == marks[5] && marks[5] == marks[6] && marks[6] == 'O'))
            return 1;
        else if ((marks[7] == marks[8] && marks[8] == marks[9] && marks[9] == 'X') || (marks[7] == marks[8] && marks[8] == marks[9] && marks[9] == 'O'))
            return 1;
        else if ((marks[1] == marks[4] && marks[4] == marks[7] && marks[7] == 'X') || (marks[1] == marks[4] && marks[4] == marks[7] && marks[7] == 'O'))
            return 1;
        else if ((marks[2] == marks[5] && marks[5] == marks[8] && marks[8] == 'X') || (marks[2] == marks[5] && marks[5] == marks[8] && marks[8] == 'O'))
            return 1;
        else if ((marks[3] == marks[6] && marks[6] == marks[9] && marks[9] == 'X') || (marks[3] == marks[6] && marks[6] == marks[9] && marks[9] == 'O'))
            return 1;
        else if ((marks[1] == marks[5] && marks[5] == marks[9] && marks[9] == 'X') || (marks[1] == marks[5] && marks[5] == marks[9] && marks[9] == 'O'))
            return 1;
        else if ((marks[3] == marks[5] && marks[5] == marks[7] && marks[7] == 'X') || (marks[3] == marks[5] && marks[5] == marks[7] && marks[7] == 'O'))
            return 1;
        else if (arr[1] != '1' && arr[2] != '2' && arr[3] != '3' && arr[4] != '4' && arr[5] != '5' && arr[6] != '6' && arr[7] != '7' && arr[8] != '8' && arr[9] != '9')
        {
            return 0;
        }
        else
        {
            return -1;
        }
    }