#include <iostream>
#include <string>

using namespace std;

struct Date {
	int day, month, year;
};

class Person {
	protected:
		string name;
		int id;
	public:
		Person(string n, int id);
		string getName() {
			return name;
		}
		virtual string role() = 0;
		virtual void showInfo() {
			cout << role() << "#: " << name << endl;
		}
		
};

Person::Person(string n, int id): name(n), id(id) {};

class Student : public Person {
	private:
		double gpa = 0;
	public:
		Student(string n, int i) : Person(n, i), gpa(0.0) {}
		void setGPA(double x) {
			if(x > 4.0 || x < 0.0) {
				cout << "Invalid GPA for" << name << endl;
			} else {
				gpa = x;
			}
		}
		string role() {
			return "Student";
		}
		double getGPA() {
			return gpa;
		}
		void showInfo() {
			Person::showInfo();
			cout << "GPA: " << gpa << endl;
		}
};

class Teacher : public Person {
	private:
		double salary;
	public:
		Teacher(string n, int id, double s): Person(n, id), salary(s) {};
		void raiseSalary(double percent) { salary += salary * percent / 100; }
		void showInfo() {
			Person::showInfo();
			cout << "Salary: " << salary << endl;
		}
		string role() {
			return "Teacher";
		}
};

class Fee {
	public:
		double calculate(int credits){
			return credits * 5000;
		}
		double calculate(int credits, int discount) {
			return (credits * 5000) - ((credits * 5000)* (discount / 100));
		}
};


int main () {
	Date d = {1, 12, 2026};
	cout << "Date: " << d.day << "/" << d.month << "/" << d.year << endl;
	
	Student s1("Ayesha", 101);
	Student s2("Bilal", 102);
	
	Teacher t1("Dr. Hamza", 501, 100000);
	
	s1.setGPA(3.6);
	s2.setGPA(4.5);
	
	t1.raiseSalary(10);
	
	Person* persons[3] = {&s1, &s2, &t1};
	for(int i = 0; i < 3; i++) {
		persons[i]->showInfo();
	}
	
	Fee f;
	
	cout << "Fee for 18 Credits: " << f.calculate(18) << endl;
	cout << "Fee for 18 credits with 20% discount: " << f.calculate(18, 20) << endl;
	
	return 0; 
}
