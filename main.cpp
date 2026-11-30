#include <iostream>
#include <bits/stdc++.h>
using namespace std;


char GetComputerChoice() {
    char options[3] = {'r', 'p', 's'};
    return options[rand() % 3];
}


void EvaluateRound(char player, char computer, int &playerScore, int &computerScore) {
            string pStr;
        if (player == 'r') {
            pStr = "Rock";
        } else if (player == 'p') {
            pStr = "Paper";
        } else {
            pStr = "Scissors";
        }

        string cStr;
        if (computer == 'r') {
            cStr = "Rock";
        } else if (computer == 'p') {
            cStr = "Paper";
        } else {
            cStr = "Scissors";
        }

    cout << "You chose " << pStr << ". Computer chose " << cStr << "." << endl;

    if (player == computer) {
        cout << "It's a tie!" << endl;
    } else if ((player == 'r' && computer == 's') ||
               (player == 'p' && computer == 'r') ||
               (player == 's' && computer == 'p')) {
        cout << "You win this round!" << endl;
        playerScore++;
    } else {
        cout << "Computer wins this round!" << endl;
        computerScore++;
    }
}

int main() {
    srand(time(0));

    cout << "=== Rock, Paper, Scissors ===" << endl;

    int totalRounds;
    cout << "How many rounds? ";
    cin >> totalRounds;
    cout << endl;

    int playerScore = 0;
    int computerScore = 0;

    for (int i = 1; i <= totalRounds; i++) {
        cout << "Round " << i << endl;


        char playerChoice;
        while (true) {
            cout << "Enter your choice (r/p/s): ";
            cin >> playerChoice;
            if (playerChoice == 'r' || playerChoice == 'p' || playerChoice == 's') {
                break;
            }
            cout << "Invalid choice. Try again.\n";
        }

        char computerChoice = GetComputerChoice();

        EvaluateRound(playerChoice, computerChoice, playerScore, computerScore);

        cout << "Score -> You: " << playerScore << "  Computer: " << computerScore << "\n\n";
    }


    cout << "=== Final Result ===" << endl;
    cout << "You: " << playerScore << " | Computer: " << computerScore << endl;

    if (playerScore > computerScore) {
        cout << "You win overall!" << endl;
    } else if (computerScore > playerScore) {
        cout << "Computer wins overall!" << endl;
    } else {
        cout << "It's a tie overall!" << endl;
    }

    return 0;
}
