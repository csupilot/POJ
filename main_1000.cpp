//#include<iostream>
//using namespace std;
//
//int main() {
//	int a, b;
//	while (cin >> a >> b) {
//		cout << a + b << endl;
//	}
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//int main() {
//	int a , b , N , i = 0;
//	while (cin >> N) {
//		while (i < N) {
//			cin >> a >> b;
//			i++;
//		}
//		cout << a + b << endl;
//	}
//	return 0;
//}


//#include<iostream>
//using namespace std;
//
//int main() {
//	int a, b, N;
//	cin >> N;
//	while (N--) {
//		cin >> a >> b;
//		cout << a + b << endl;
//		}
//		
//	return 0;
//}

#include<iostream>
using namespace std;

int main() {
	int a, b;
	while (1){
		cin >> a >> b;
		if (a == 0 & b == 0) {
			break;
		}
		else {
			cout << a + b << endl;
		}
	}

	return 0;
}