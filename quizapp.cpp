#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Question {
private:
    char correct;

public:
    string prompt;
    string a, b, c;

    Question(string title) {
        prompt = title;
    }

    void SetChoices(string a1, string b1, string c1) {
        a = a1;
        b = b1;
        c = c1;
    }

    void SetAns(char ans) {
        correct = ans;
    }

    char GetAns() {
        return correct;
    }

    void Display(int qNum) {
        cout << "  Q" << qNum << ": " << prompt << endl;
        cout << "   a) " << a << endl;
        cout << "   b) " << b << endl;
        cout << "   c) " << c << endl;
    }
};

int main() {
    vector<Question> quiz;

    Question q1("What does OOP stand for?");
    q1.SetChoices("Object Oriented Programming", "Only One Program", "Open Output Protocol");
    q1.SetAns('a');
    quiz.push_back(q1);

    Question q2("Which keyword defines a class in C++?");
    q2.SetChoices("function", "class", "struct only");
    q2.SetAns('b');
    quiz.push_back(q2);

    // To add another question:
    // Question q3("...");
    // q3.SetChoices("...", "...", "...");
    // q3.SetAns('c');
    // quiz.push_back(q3);

    int score = 0;

    cout << "  === Quiz App ===\n";

    for (int i = 0; i < quiz.size(); i++) {
        quiz[i].Display(i + 1);

        char ans;
        cout << "  Your answer: ";
        cin >> ans;

        while (!(ans == 'a' || ans == 'b' || ans == 'c')) {
            cout << "  Invalid choice, choices must be small letters [a,b,c]." << endl;
            cout << "  Your answer: ";
            cin >> ans;
        }

        if (ans == quiz[i].GetAns()) {
            score++;
            cout << "  Correct!" << endl << endl;
        } else {
            cout << "  Wrong! Correct answer: " << quiz[i].GetAns() << endl << endl;
        }
    }

    cout << "  === Quiz Complete ===\n";
    cout << "  Score: " << score << " / " << quiz.size() << endl;

    return 0;
}
