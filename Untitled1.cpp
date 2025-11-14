#include <iostream>
using namespace std;

struct Student {
    string name;
    int roll;
    float gpa;
};

int main() {
    Student s1;

    cout << "Enter name, roll, gpa: ";
    cin >> s1.name >> s1.roll >> s1.gpa;

    cout << "Student Info: " << s1.name << " " << s1.roll << " " << s1.gpa << endl;

    return 0;
}

