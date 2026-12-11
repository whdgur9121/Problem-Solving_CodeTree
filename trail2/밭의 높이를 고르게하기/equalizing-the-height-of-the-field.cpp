#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

void sol() {
    int N, H, T;
    cin >> N >> H >> T;

    vector<int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }

    //초기 세팅
    int cnt = 0;
    for(int i = 0; i<T; i++) {
        cnt += abs(H - arr[i]);
    }

    int min = cnt;
    for(int i = 1; i<N; i++) {
        if(i+T > N) break;
        cnt -= abs(H - arr[i-1]);
        cnt += abs(H - arr[i+T-1]);
        if(cnt < min) min = cnt;
    }
    cout << min << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}