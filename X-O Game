#include <iostream>
#include <bits/stdc++.h>
using namespace std;


void DisplayBoard(char board[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << " " << board[i][j] << " ";
            if (j < 2) {
                cout << "|";
            }
        }
        cout << endl;
        if (i < 2) {
            cout << "---+---+---" << endl;
        }
    }
}


bool CheckWin(char player, char board[3][3]){
  for (int i = 0; i < 3; i++)
  {
     if ((board[i][0] == player && board[i][1] == player && board[i][2] == player )
        ||
        (board[0][i] == player && board[1][i] == player && board[2][i] == player ))
        {
            return true;
        }
  }
  if ((board[0][0] == player && board[1][1] == player && board[2][2] == player )
     ||
     (board[0][2] == player && board[1][1] == player && board[2][0] == player ))
     {
         return true;
     }

    return false;
}

bool IsFull (char board[3][3]){

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if(board[i][j]== 'x' || board[i][j]== 'o' )
                continue;
            else
                return false;


            }
    }

return true;
}

pair<int,int> CheckPosition(char board[3][3], char x){
    pair<int,int> y = {-1, -1};
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if(board[i][j] == x){
                y.first = i;
                y.second = j;
            }
        }
    }
    return y;
}

int main()
{
    char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};
cout << "==  XO Game  == \n\n\n";

char player = 'x';
while(true){

    DisplayBoard(board);
    cout << "player "<< player << " trun please enter a number from 1-9\n";
    char x;
    cin >> x;
    pair <int, int> y;
    y = CheckPosition(board,x);
    board[y.first][y.second] = player;

        if (CheckWin(player,board ))
        {
        cout << "Game over. Player " << player << " won.\n";
        break;
        }
        if (IsFull(board))
        {
        cout << "Game over. Draw.\n";
        break;
        }
        if(y.first == -1 || y.second == -1) {
    cout << "Invalid move or spot already taken! Try again.\n\n";
    continue;
}

        // Switch player turn
        if ( player == 'x'){
            player = 'o';
        }else{
            player = 'x';
        }

        cout << "\n";
    }

    return 0;



}




