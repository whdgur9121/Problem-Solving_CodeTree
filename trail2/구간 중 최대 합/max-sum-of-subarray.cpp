#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N, K;
    cin >> N >> K;

    vector<int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }

    int max = 0;
    for(int i = 0; i<K; i++) {
        max += arr[i];
    }

    int cnt = max;
    for(int i = K; i<N; i++) {
        cnt = cnt + arr[i] - arr[i-K];
        if(cnt > max) max = cnt;
    }

    cout << max << endl;

}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}