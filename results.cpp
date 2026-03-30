#include <iostream>
#include <fstream>
using namespace std;

// Structure
struct Student {
    char name[50];
    int regNo;
    float marks;
};

int main() {
    ifstream file("results.dat", ios::binary);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    Student s;

    cout << "Student Results:\n";

    // Read records
    while (file.read((char*)&s, sizeof(s))) {
        cout << "Name: " << s.name 
             << ", Marks: " << s.marks << endl;
    }

    file.close();

    return 0;
}