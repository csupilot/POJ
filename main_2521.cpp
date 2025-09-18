//#include<iostream>
//using namespace std;
//
//int main() {
//	int N = 1, M = 1, P = 1, C = 1;
//	while (N != 0 && M != 0 && P != 0 && C != 0) {
//		cin >> N >> M >> P >> C;
//		int sum = N - (M - P);
//		cout << sum << endl;
//	}
//	return 0;
//}


//#include<iostream>
//#include<fstream>
//using namespace std;
//int main() {
//    int n, m, p, c;
//    while (cin >> n >> m >> p >> c && (n + m + p + c)) {
//        int cost = n + c;
//        int get = m + c - p;
//        cout << cost - get << endl;
//    }
//    return 0;
//}

#include <iostream>
using namespace std;

int main() {
    int n, m, p, c;
    while (cin >> n >> m >> p >> c && (n || m || p || c)) {
        cout << (n + p - m) << endl; // 正数 = 损失，负数 = 盈利
    }
    return 0;
}
