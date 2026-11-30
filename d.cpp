//double average(int a, int b, int c) { return (a + b + c) / 3.0; }
//string findGrade(double avg) {
//    if (avg >= 80) return "A";
//    else if (avg >= 60) return "B";
//    else return "C";
//}
//int main() {
//    int m1 = 70, m2 = 80, m3 = 90;
//    double avg = average(m1, m2, m3);
//    cout << "Average: " << avg << endl;
//    cout << "Grade: " << findGrade(avg) << endl;
//    return 0;
//}


//#include <iostream>
//#include <string>
//
//using namespace std;
//
//class Result {
//	private:
//		int m1 = 0, m2 = 0, m3 = 0;
//		double average = 0;
//		string grade = "A";
//	public:
//		void setData(int x, int y, int z) {
//			m1 = x;
//			m2 = y;
//			m3 = z;
//		}
//		double findAverage() {
//			average = (m1 + m2 + m3) / 3;
//			return average;
//		}
//		string findGrade() {
//			if(average >= 80) {
//				grade = "A";
//			} else {
//				grade = "F";
//			}
//			
//			return grade;
//		}
//		void showData() {
//			cout << "Average: " << findAverage() << endl;
//    		cout << "Grade: " << findGrade() << endl;
//		}
//};
//
//int main () {
//	
//	Result r;
//	
//	r.setData(80, 90, 100);
//	r.showData();
//	
//	return 0;
//}
