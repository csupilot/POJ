#include<iostream>
using namespace std;


int T(int k) {
	int sum = 0;
	for (int i = 1; i <= k; i++) {
		sum = sum + i;
	}
	return sum;
}

int W(int n) {
	int sum = 0;
	for (int i = 1; i <= n; i++) {
		sum = sum + i * T(i + 1);
	}
	return sum;
}


int main() {
	int N , dataset;
	while (cin >> N) {
		for (int i = 1; i <= N; i++) {
			cin >> dataset;
			cout << i << " " << dataset << " " << W(dataset) << endl;
		}
	}
	return 0;
}