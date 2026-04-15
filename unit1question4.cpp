#include <iostream>
using namespace std;

class Book {
public:
    int bookID;
    string title;
    float price;
    void read() {
        cout << "Enter Book ID: ";
        cin >> bookID;
        cout << "Enter Title: ";
        cin >> title;
        cout << "Enter Price: ";
        cin >> price;
    }
    void display() {
        cout << "\nBook ID: " << bookID;
        cout << "\nTitle: " << title;
        cout << "\nPrice: " << price << endl;
    }
};
int main() {
    
    Book *b = new Book;

    
    b->read();
    b->display();

    delete b; 

    return 0;
}