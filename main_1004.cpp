//#include <iostream>
//#include <iomanip>
//using namespace std;
//
//int main() {
//    double sum = 0.0;
//    double month;
//    for (int i = 0; i < 12; i++) {
//        cin >> month;
//        sum += month;
//    }
//    double average = sum / 12.0;
//    cout << "$" << fixed << setprecision(2) << average << endl;
//
//    return 0;
//}





#include<iostream>
#include<iomanip>
using namespace std;

int main() {
	double a;
	double sum = 0.0;
	for (int i = 0; i < 12; ++i) {
		cin >> a;
		sum = sum + a;

	}
	double average = sum / 12.0;
	cout << "$" << fixed << setprecision(2) << average << endl;

	return 0;
}





