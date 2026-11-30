//#include <iostream>
//#include <string>
//
//using namespace std;
//
//class Employee {
//	protected:
//		string name;
//		int salary;
//	public:
//		void setBasic (string n, int s) {
//			name = n;
//			salary = s;
//		} 
//		void getBasic () {
//			cout << name << " has a base salary of: " << salary << endl;
//		}
//};
//
//class Manager : public Employee {
//	private:
//		int bonus;
//	public:
//		void setBonus (int b) {
//			bonus = b;
//		}
//		void print() {
//			cout << name << " has a salary of: " << salary + bonus << endl;
//		}
//};
//
//
//int main () {
//
//	Manager m;
//	
//	m.setBasic("Ovais", 100000);
//	m.getBasic();
//	
//	m.setBonus(100000);
//	m.print();
//	
//}
