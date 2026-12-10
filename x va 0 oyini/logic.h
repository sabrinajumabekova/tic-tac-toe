#ifndef LOGIC_H
#define LOGIC_H

// Taxtada g'olibni tekshiradi. G'olib bo'lmasa ' ' qaytaradi.
inline char golib(char board[3][3]) {
    // gorizontal
    for (int r = 0; r < 3; r++) {
        if (board[r][0] != ' ' && board[r][0] == board[r][1] && board[r][1] == board[r][2]) {
            return board[r][0];
        }
    }

    // vertikal
    for (int c = 0; c < 3; c++) {
        if (board[0][c] != ' ' && board[0][c] == board[1][c] && board[1][c] == board[2][c]) {
            return board[0][c];
        }
    }

    // diagonal
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2]) {
        return board[0][0];
    }
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0]) {
        return board[0][2];
    }

    return ' ';
}

#endif