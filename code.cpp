#include<iostream>                                                          
#include<vector>
#include<string>
#include<algorithm>
#include<map>
#include<deque>
#include<queue>
#include<numeric>
#define rep(i,n) for(int i=0; i<n; i++)
using ll = long long;
using namespace std;
const ll INF = 1'000'000'000'000'000'000LL;

ll perm(int x, int y) {
	int a=1;
	for (int i = 0; i < y; i++) {
		a = a * x;
		x--;
	}
	return a;
}

int yesno(bool r) {
	if (r) {
		cout << "Yes"<<endl;
	}
	else {
		cout << "No" << endl;
	}
	return 0;
}

