#include <iostream>
using namespace std;

int main() {
    int marks[5];

    cout << "Enter marks of 5 students: " << endl;

    for(int i = 0; i < 5; i++) {
        cout << "Student " << i + 1 << ": ";
        cin >> marks[i];
    }

 cout << "\nMarks of students are:\n";

    for(int i = 0; i < 5; i++) {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
    }

    return 0;
}