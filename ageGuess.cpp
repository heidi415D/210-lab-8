#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
    int min = 1;
    int max = 100;
    char correct = 'Y';
    char userAnswer;
    int randomNumber = min + (rand() % (max - min + 1));
        cout << "Hello, I will guess your age." << endl;
        cout << "Are you" << randomNumber << " ? " << "Y or N" << endl;
        cin >> userAnswer;
    if (userAnswer == correct){
        cout << "I knew it!" << endl;
    } else {
        cout << "Well It's not like I am a computer, what'd you expect?" << endl;
    }

}