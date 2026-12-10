#include <iostream>
#include "logic.h"
using namespace std;

// Taxtani ekranga chiqaradi
void printBoard(char board[3][3]) {
    cout<<"   |   |  "<<endl;
    cout<<" "<<board[0][0]<<" | "<<board[0][1]<<" | "<<board[0][2]<<endl;
    cout<<"_|_|___"<<endl;
    cout<<"   |   |   "<<endl;
    cout<<" "<<board[1][0]<<" | "<<board[1][1]<<" | "<<board[1][2]<<endl;
    cout<<"_|_|___"<<endl;
    cout<<"   |   |   "<<endl;
    cout<<" "<<board[2][0]<<" | "<<board[2][1]<<" | "<<board[2][2]<<endl;
    cout<<"   |   |   "<<endl;
}

int main() {
    char board[3][3]={
        {' ',' ',' '},
        {' ',' ',' '},
        {' ',' ',' '}
    };
    const char playerX='X';
    const char playerO='O';
    char currentplayer=playerX;
    int r=-1;
    int c=-1; // player hali qaror qabul qilmagan
    char winner=' ';

    for (int i=0;i<9;i++) {
        printBoard(board);

        if (winner!=' ') {
            break;
        }

        // o'yinchi kiritishini olish
        cout<<"current  player is "<<currentplayer<<endl;
        while (true) {
            cout<<"enter r c from 0-2 for row and column: ";
            cin>>r>>c;
            if (r<0 || r>2 || c<0 || c>2) {
                cout<<"invalid input,try again: "<<endl;
            }
            else if (board[r][c]!=' ') {
                cout<<"tile is full, try again: "<<endl;
            }
            else {
                break;
            }
            // qiymatlarni tiklash
            r=-1;
            c=-1;
            cin.clear();          // xatoliklarni tozalash
            cin.ignore(1000,'\n');
        }

        board[r][c]=currentplayer;
        currentplayer=(currentplayer==playerX)?playerO:playerX;

        // g'olibni tekshirish
        winner=golib(board);
    }

    if (winner!=' ') {
        cout<<"winner is "<<winner<<endl;
    }
    else {
        cout<<"draw!"<<endl;
    }
    return 0;
}