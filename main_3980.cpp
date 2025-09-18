#include<iostream>
using namespace std;


int mod(int n, int m) {
	return n % m;
}


int main() {
	int  a, b;
	while (cin >> a >> b) {
		cout << mod(a, b) << endl;
	}
	return 0;
}