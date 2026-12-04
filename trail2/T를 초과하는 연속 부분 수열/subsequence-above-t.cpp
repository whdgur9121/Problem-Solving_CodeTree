#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N, T;
    cin >> N >> T;

    vector<int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }

    int max = 0;
    for(int i = 0; i<N; i++) {
        int cnt = 0;
        for(int j = i; j<N; j++) {
            if(arr[j] > T) {
                cnt++;
            }
            else {
                break;
            }
        }
        if(cnt > max ) max = cnt;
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