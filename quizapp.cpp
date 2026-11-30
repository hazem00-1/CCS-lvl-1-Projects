#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Question
{
    private:
        char correct;
    public:
        string prompt;
        string a,b,c;


        Question(string title )
        {
            prompt = title;

        }
        void SetChoices(string a1, string b1 , string c1){
            a = a1;
            b = b1;
            c = c1;
            }

        void SetAns(char ans){
            correct = ans;
        }
        char GetAns(){
            return correct;
        }



};

int main()
{
    vector<Question> questions;

    Question q1("What does OOP stand for?");
    q1.SetChoices("Object Oriented Programming","Only One Program","Open Output Protocol");
    q1.SetAns('a');
    questions.push_back(q1);

    Question q2("Which keyword defines a class in C++?");
    q2.SetChoices("function", "class", "struct only");
    q2.SetAns('b');
    questions.push_back(q2);

    // To add more questions with same pattern.
    int result = 0;

    for (size_t i = 0; i < questions.size(); i++) {
        // quiz time;
        cout << "  === Quiz App  ===  \n";
        cout << "  " << questions[i].prompt << endl;
        cout << "   a) " << questions[i].a << endl;
        cout << "   b) " << questions[i].b << endl;
        cout << "   c) " << questions[i].c << endl;
        cout << "  Your answer: ";
        char ans;
        cin >> ans;

        while (!(ans == 'a' || ans == 'b' || ans == 'c')) {
            cout << "  Invalid choice, choices must be small letters [a,b,c]." << endl;
            cout << "  Your answer: ";
            cin >> ans;
        }

        if (ans == questions[i].GetAns()) {
            result++;
            cout << "  Correct!" << endl << endl;
        } else {
            cout << "  Wrong. Correct answer " << questions[i].GetAns() << endl << endl;
        }
    }

    cout << "  === Quiz App  ===  \n";
    cout << "  Score " << result << " / " << questions.size();

    return 0;
}
