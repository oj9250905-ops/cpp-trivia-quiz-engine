#include <iostream>
using namespace std;

int main() {

    string questions[] = {"1. what year was c++ created?:",
                        "2. who created c++?:",
                        "3. what is the latest version of c++?:",
                        "4. what is the name of the first c++ compiler?:",
                        "5. what is the name of the first c++ standard library?:"};
    
    string options[][4] = {{"a. 1980", "b. 1983", "c. 1985", "d. 1988"},
                        {"a. bill gates", "b. steve jobs", "c. bjarne stroustrup", "d. linus torvalds"},
                        {"a. c++11", "b. c++14", "c. c++17", "d. c++20"},
                        {"a. cfront", "b. g++", "c. clang", "d. visual c++"},
                        {"a. stl", "b. boost", "c. qt", "d. wxwidgets"}};

    char answers[] = {'b', 'c', 'd', 'a', 'a'};

    int size = sizeof(questions) / sizeof(questions[0]);
    char userAnswer;
    int score = 0;

    for(int i = 0; i < size; i++) {
        cout << questions[i] << endl;
        for(size_t j = 0; j < sizeof(options[i]) / sizeof(options[i][0]); j++) {
            cout << options[i][j] << endl;
        }
        cout << "Enter your answer (a-d): ";
        cin >> userAnswer;

        if(userAnswer == answers[i]) {
            cout << "Correct!" << endl;
            score++;
        } else {
            cout << "Incorrect!" << endl;
        }
    }

    cout << "Your score is: " << score << "/" << size << endl;

    return 0;
}
