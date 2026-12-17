#include <iostream>
using namespace std;

int main() {
    int score;
    string grade;

    std::cout << "enter your score end with 0: ";
    cin >> score;

    while (score != 0 )
    {
        if(score >= 80) {
            grade = "A";
        } else if(score >= 70) {
            grade = "B";
        } else if(score >= 60) {
            grade = "C";
        } else if(score >= 50) {
            grade = "D";
        } else {
            grade = "F";
        }
    std::cout << "score:" << score << endl;
    std::cout << "grade:" << grade << endl;
    
    std::cout <<"enter your score end with 0: ";
    cin >> score;
    
    }
std::cout << "goodbye" << endl;
return 0;

}
    
   

