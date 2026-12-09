#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }
    
    int ans = 0;
    for(int i = 0; i<N; i++) {
        for(int j = i; j<N; j++) {
            double mean = 0;
            int cnt = 0;
            for(int k = i; k<=j; k++) {
                mean += arr[k];
                cnt++;
            }
            mean /= cnt;
            for(int k = i; k<=j; k++) {
                if(arr[k] == mean) {
                    ans++;
                    break;
                }
            }
        }
    }

    cout << ans << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}