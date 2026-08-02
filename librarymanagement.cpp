#include <iostream>
using namespace std;

class Library
{
private:
    int bookId;
    string title;
    string author;

public:
    void addBook()
    {
        cout << "Enter Book ID: ";
        cin >> bookId;

        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);
    }

    void displayBook()
    {
        cout << "\n------ Book Details ------" << endl;
        cout << "Book ID : " << bookId << endl;
        cout << "Title   : " << title << endl;
        cout << "Author  : " << author << endl;
    }
};

int main()
{
    Library b;

    b.addBook();
    b.displayBook();

    return 0;
}