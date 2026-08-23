#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N,M;
	cin >> N >> M;
	vector<int> A(N);
	vector<int> B(N);
	

    for (int i = 0; i < N; i++) {
        cin >> A[i];
	}
    for (int i = 0; i < N-1; i++) {
        cin >> B[i];
    }

	vector<int> X(N);


    int cnt_1 = 0;
	X[0] =A[0];
    for (int i = 0; i < N - 1; i++) {
        X[i + 1] = B[i] - X[i];
        if((X[i+1]&1)!=A[i+1]) cnt_1++;
    }

    int cnt_2 = 0;
    X[0] = A[0]+1;
    cnt_2++;
    for (int i = 0; i < N - 1; i++) {
        X[i + 1] = B[i] - X[i];
        if ((X[i + 1] &1) != A[i + 1]) cnt_2++;
    }

	int ans = min(cnt_1, cnt_2);

	cout << ans << endl;

    return 0;
}