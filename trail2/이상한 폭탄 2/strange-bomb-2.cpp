#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

void sol() {
    int N, K;
    cin >> N >> K;
    vector<int> location(101, 0);
    for(int i = 1; i<=N; i++) {
        int bomb;
        cin >> bomb;
        location[i] = bomb;
    }

    int max = 0;
    for(int i = 1; i<=N; i++) {
        int numI = location[i];
        for(int j = i+1; j<=N; j++) {
            int numJ = location[j];
            if(numI == numJ) {
                if(j-i <= K) {
                    if(numI > max) max = numJ;
                }
            }
        }
    }
    if(max == 0) {
        cout << -1 << endl;
        return;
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