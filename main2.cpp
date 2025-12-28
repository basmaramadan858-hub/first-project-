#include <iostream>
#include <string>
using namespace std;

const int MAX = 10;

// دالة إضافة كتاب
void addBook(string title[], bool available[], int &count) {
    cout << "Enter book name: ";
    cin>>title[count];
    available[count] = true;
    count++;
    cout << "Book added\n";
}

// دالة البحث عن كتاب
void searchBook(string title[], bool available[], int count) {
    string search;
    cout << "Enter book name: ";
    cin>>search;
    for (int i = 0; i < count; i++) {
        if (title[i] == search) {
            cout << "Found: " << title[i];
            if (available[i])
                cout << " (Available)\n";
            else
                cout << " (Borrowed)\n";
        }
    else{
    cout<<"not available\n";}
    }
}

// دالة استعارة كتاب
void borrowBook(string title[],bool available[], int count) {
    int num;
    cout << "Enter book title: ";
    cin >> title[count];

    if (available[count]) {
        available[count] = false;
        cout << "Book borrowed\n";
    } else {
        cout << "Already borrowed\n";
    }
}

// دالة إرجاع كتاب
void returnBook(string title[],bool available[], int count) {
    int num;
    cout << "Enter book title: ";
    cin >> title[count];

    available[count] = true;
    cout << "Book returned\n";
}

// دالة عرض الكتب
void displayBooks(string title[], bool available[], int count) {
    for (int i = 0; i < count; i++) {
        cout << i << " - " << title[i];
        if (available[i])
            cout << " (Available)\n";
        else
            cout << " (Borrowed)\n";
    }
}

int main() {

    string title[MAX];
    bool available[MAX];
    int count = 0;
    int choice;

    do {
        cout << "1. Add Book";
        cout << "\n2. Search Book";
        cout << "\n3. Borrow Book";
        cout << "\n4. Return Book";
        cout << "\n5. Display Books";
        cout << "\n6. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1)
            addBook(title, available, count);

        else if (choice == 2)
            searchBook(title, available, count);

        else if (choice == 3)
            borrowBook(title,available, count);

        else if (choice == 4)
            returnBook(title,available, count);

        else if (choice == 5)
            displayBooks(title, available, count);

    } while (choice <6);
    
    return 0;
}