#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Book {
public:
    string title;
    string author;
    bool isAvailable;

    Book(string title, string author) {
        this -> title = title;
        this -> author = author;
        isAvailable = true;
    }
};

class Member {
public:
    string name;
    vector<string> borrowedBooks;

    Member(string memberName) {
        name = memberName;
    }

    void borrowBook(string bookTitle) {
        borrowedBooks.push_back(bookTitle);
    }

    void returnBook(string bookTitle) {
        for (int i = 0; i < borrowedBooks.size(); i++) {
            if (borrowedBooks[i] == bookTitle) {
                borrowedBooks.erase(borrowedBooks.begin() + i);
                break;
            }
        }
    }
};

class Library {
private:
    vector<Book> catalog;

public:
    void addBook(string title, string author) {
        Book newBook(title, author);
        catalog.push_back(newBook);
        cout << "Book \"" << title << "\" added." << endl;
}

    void removeBook(string title) {
        for (int i = 0; i < catalog.size(); i++) {
            if (catalog[i].title == title) {
                catalog.erase(catalog.begin() + i);
                cout << "Book \"" << title << "\" removed." << endl;
            return;
        }
    }
        cout << "Book not found." << endl;
    }

    void borrowBook(string title, Member& member)
    {
        for (int i = 0; i < catalog.size(); i++) {
            if (catalog[i].title == title) {

                if (catalog[i].isAvailable) {
                    catalog[i].isAvailable = false;
                    member.borrowBook(title);
                    cout << "\"" << title << "\" borrowed successfully." << endl;
                } else {
                    cout << "\"" << title << "\" is already borrowed." << endl;
                }
                return;
            }
        }
        cout << "Book not found." << endl;
    }



    void returnBook(string title, Member& member) {
        for (int i = 0; i < catalog.size(); i++) {
            if (catalog[i].title == title) {
                if (!catalog[i].isAvailable) {
                    catalog[i].isAvailable = true;
                    member.returnBook(title);
                    cout << "\"" << title << "\" returned successfully." << endl;
                } else {
                    cout << "\"" << title << "\" was not borrowed." << endl;
            }
                return;
        }
    }
        cout << "Book not found." << endl;

    }

    void searchBook(string query) {
        bool found = false;
        for (int i = 0; i < catalog.size(); i++) {
            if (catalog[i].title == query || catalog[i].author == query) {
                string status;
                if (catalog[i].isAvailable) {
                    status = "Available";
                } else {
                    status = "Borrowed";
                }
                cout << "Title: " << catalog[i].title
                     << " | Author: " << catalog[i].author
                     << " | Status: " << status << endl;
                found = true;
            }
        }
        if (!found) {
            cout << "No matching books found." << endl;
        }
    }

    void displayAllBooks() {
        if (catalog.empty()) {
            cout << "The library catalog is empty." << endl;
            return;
        }

        for (int i = 0; i < catalog.size(); i++) {
            string status;
            if (catalog[i].isAvailable) {
                status = "Available";
            } else {
                status = "Borrowed";
            }
            cout << "Title: " << catalog[i].title
                 << " | Author: " << catalog[i].author
                 << " | Status: " << status << endl;
        }
    }
};

int main() {
    Library library;

    Member currentMember("Default Member");
    int choice = 0;

    cout << "=== Library Management System ===" << endl;
    cout << "1. Add Book" << endl;
    cout << "2. Remove Book" << endl;
    cout << "3. Borrow Book" << endl;
    cout << "4. Return Book" << endl;
    cout << "5. Search Book" << endl;
    cout << "6. Display All Books" << endl;
    cout << "7. Exit" << endl;

    while (choice != 7) {
        cout << "\nChoose an option: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string title, author;
            cout << "Enter book title: ";
            getline(cin, title);
            cout << "Enter author: ";
            getline(cin, author);
            library.addBook(title, author);
        }
        else if (choice == 2) {
            string title;
            cout << "Enter book title to remove: ";
            getline(cin, title);
            library.removeBook(title);
        }
        else if (choice == 3) {
            string title;
            cout << "Enter book title to borrow: ";
            getline(cin, title);
            library.borrowBook(title, currentMember);
        }
        else if (choice == 4) {
            string title;
            cout << "Enter book title to return: ";
            getline(cin, title);
            library.returnBook(title, currentMember);
        }
        else if (choice == 5) {
            string query;
            cout << "Enter title or author to search: ";
            getline(cin, query);
            library.searchBook(query);
        }
        else if (choice == 6) {
            library.displayAllBooks();
        }
        else if (choice == 7) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid option. Please try again." << endl;
        }
    }

    return 0;
}
