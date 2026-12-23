#include <iostream>
#include <string>
using namespace std;

int main() {
    string object[20];
    float credits[20];
    string grade[20];

    
    string grades[9] = {"A+", "A0", "B+", "B0", "C+", "C0", "D+", "D0", "F"};
    float grade_point[9] = {4.5, 4.0, 3.5, 3.0, 2.5, 2.0, 1.5, 1.0, 0.0};

    float GPA = 0.0;
    float count = 0.0;
    for (int i = 0; i < 20; i++) {
        cin >> object[i] >> credits[i] >> grade[i];
        for (int j = 0; j < 9; j++) {
            if (grade[i] == grades[j]) {
                GPA += grade_point[j]*credits[i];
                count += credits[i];
                break;
            }
            if (grade[i] == "P") {
                break;
            }
        }
    }
    cout << GPA/count;

    return 0;
}