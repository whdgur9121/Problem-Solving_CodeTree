#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N, K;
    cin >> N >> K;

    vector<int> arr(10000, 0);
    for(int i = 0; i<N; i++) {
        int location;
        char Alpha;
        cin >> location >> Alpha;

        location--;
        if(Alpha == 'G') arr[location] = 1;
        else if(Alpha == 'H') arr[location] = 2;
    }

    int max = 0;
    for(int i = 0; i<=K; i++) {
        max += arr[i];
    }

    int cnt = max;
    for(int i = K+1; i<10000; i++) {
        cnt = cnt + arr[i] - arr[i-K-1];
        if(cnt > max) {
            max = cnt;
        }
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