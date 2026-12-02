#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N, K;
    cin >> N >> K;

    vector<int> arr(N+1, 0);

    for(int i = 0; i<K; i++) {
        int start, end;
        cin >> start >> end;
        for(int j = start; j<=end; j++) {
            arr[j]++;
        }
    }

    int max = 0;
    for(int i = 0; i<=N; i++) {
        if (max < arr[i]) max = arr[i];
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