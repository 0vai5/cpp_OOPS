#include <iostream>
#include <string>

using namespace std;

class Book {
	private: 
		string title;
		int copies;
	public:
		Book(string t, int c): title(t), copies(c) {};
		void borrow();
		void borrow(int n);
		void giveBack(int n);
		void display ();
};

void Book::borrow() {
		if(copies <= 0) {
				cout << "No Copies to be issued" << endl;
			} else  {
				copies -= 1;
			}
}

void Book::borrow(int n) {
		if(n > copies) {
				cout << "No more Copies Left" << endl;
			} else  {
				copies -= n;
			}
} 
void Book::giveBack(int n) {
			if(n > 0) {
				copies += n;
			} else {
				cout << "The number of books be valid enough" << endl;
			}
}

void Book::display() {
			cout << "The following book: " << title << " has " << copies << endl;
}

int main () {
	Book b("OOP Guide", 3);
b.borrow();
b.borrow(5);
b.borrow(2);
b.borrow();
b.giveBack(1);
b.display();
}
