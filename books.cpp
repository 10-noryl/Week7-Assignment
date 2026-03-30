#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string title;

    // Open file in APPEND mode (important)
    ofstream file("borrowed_books.txt", ios::app);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "Enter book title: ";
    getline(cin, title);

    file << title << endl;

    cout << "Book title saved successfully." << endl;

    file.close();

    return 0;
}