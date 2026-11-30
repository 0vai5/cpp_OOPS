//#include <iostream>
//
//using namespace std;
//
//class ATM {
//	private:
//		int balance;
//		int pin;
//		bool checkPin(int x) {
//			if(pin == x) {
//				return true;
//			}
//			
//			return false;
//		}
//	public:
//		ATM(int p, int b): balance(b), pin(p) {}
//		void deposit(int p, int depositAmount) {
//			if (!checkPin(p)) { cout << "Invalid PIN." << endl; return; }
//			if (depositAmount <= 0)     { cout << "Invalid amount." << endl; return; }
//			balance += depositAmount;
//			cout << "Deposited. Balance: " << balance << endl;
//		}
//		void withdraw(int p, int withdrawAmount) {
//			if (!checkPin(p)) { cout << "Invalid PIN." << endl; return; }
//			if (withdrawAmount <= 0)     { cout << "Invalid amount." << endl; return; }
//			if (withdrawAmount > balance) {
//    			cout << "Insufficient balance." << endl;
//    			return;
//			}
//			balance -= withdrawAmount;
//			cout << "Deposited. Balance: " << balance << endl;
//		}
//		void checkBalance(int p) {
//			if (!checkPin(p)) { cout << "Invalid PIN." << endl; return; }
//			cout << "Balance: " << balance << endl;
//		}
//};
//
//
//int main () {
//	ATM acc(4321, 500);
//	acc.withdraw(1111, 100);
//    acc.withdraw(4321, 100);
//    acc.withdraw(4321, 1000);
//    acc.deposit(4321, 250);
//    acc.checkBalance(4321);
//    return 0;
//}
//

