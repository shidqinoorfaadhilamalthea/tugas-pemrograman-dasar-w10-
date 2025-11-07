#include <iostream>
#include <string>
#include <limits>
using namespace std;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void readStudentData(studentType students[]) {
    for (int i = 0; i < 20; i++) {
        cout << "Student " << i + 1 << " (First Last Score): ";
        cin >> students[i].studentFName >> students[i].studentLName >> students[i].testScore;
        
        // CLEAR BUFFER - penting!
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void assignGrades(studentType students[]) {
    for (int i = 0; i < 20; i++) {
        if (students[i].testScore >= 90) students[i].grade = 'A';
        else if (students[i].testScore >= 80) students[i].grade = 'B';
        else if (students[i].testScore >= 70) students[i].grade = 'C';
        else if (students[i].testScore >= 60) students[i].grade = 'D';
        else students[i].grade = 'F';
    }
}

void printStudentReports(studentType students[]) {
    cout << "\n Hasil nilai dan Grade " << endl;
    for (int i = 0; i < 20; i++) {
        cout << students[i].studentLName << ", " << students[i].studentFName 
             << " - Score: " << students[i].testScore 
             << " - Grade: " << students[i].grade << endl;
    }
}

int main() {
    studentType students[20];
    
    readStudentData(students);
    assignGrades(students);
    printStudentReports(students);
    
    return 0;   
}
