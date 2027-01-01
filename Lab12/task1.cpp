
#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;

struct Book {
    int id;
    string name;
    int priority;
};

vector<Book> books;

unordered_map<int, int> bookIndex;

priority_queue<pair<int, int>> pq;

// Add Book
void addBook(int id, string name, int priority) {

    if (bookIndex.count(id)) {
        cout << "Book ID already exists!\n";
        return;
    }

    Book b;
    b.id = id;
    b.name = name;
    b.priority = priority;

    books.push_back(b);

    bookIndex[id] = books.size() - 1;

    pq.push({priority, id});

    cout << "Book Added Successfully!\n";
}

// Search Book
void searchBook(int id) {

    if (bookIndex.find(id) == bookIndex.end()) {
        cout << "Book Not Found!\n";
        return;
    }

    int index = bookIndex[id];

    cout << "Book Found!\n";
    cout << "ID: " << books[index].id << endl;
    cout << "Name: " << books[index].name << endl;
    cout << "Priority: " << books[index].priority << endl;
}

// Display All Books
void displayBooks() {

    cout << "\nAll Books:\n";

    for (int i = 0; i < books.size(); i++) {
        cout << books[i].id << " ";
        cout << books[i].name << " ";
        cout << books[i].priority << endl;
    }
}

// Display Highest Priority Book
void highestPriority() {

    if (pq.empty()) {
        cout << "No Books Available!\n";
        return;
    }

    int id = pq.top().second;

    searchBook(id);
}

int main() {

    int choice;
    int id, priority;
    string name;

    do {

        cout << "\n===== LIBRARY SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Search Book\n";
        cout << "3. Display All Books\n";
        cout << "4. Highest Priority Book\n";
        cout << "0. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter Book ID: ";
            cin >> id;

            cout << "Enter Book Name: ";
            cin >> name;

            cout << "Enter Priority: ";
            cin >> priority;

            addBook(id, name, priority);
            break;

        case 2:
            cout << "Enter Book ID: ";
            cin >> id;

            searchBook(id);
            break;

        case 3:
            displayBooks();
            break;

        case 4:
            highestPriority();
            break;

        case 0:
            cout << "Program Closed!";
            break;

        default:
            cout << "Invalid Choice!";
        }

    } while (choice != 0);

    return 0;
}
