#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isCarryFree(int a, int b, int c) {
    while (a > 0 || b > 0 || c > 0) {
        int digitSum = a % 10 + b % 10 + c % 10;

        if (digitSum >= 10) {
            return false;
        }

        a /= 10;
        b /= 10;
        c /= 10;
    }

    return true;
}

void sol() {
    int N;
    cin >> N;

    vector<int> arr(N);

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    int ans = -1;

    for (int i = 0; i < N - 2; i++) {
        for (int j = i + 1; j < N - 1; j++) {
            for (int k = j + 1; k < N; k++) {
                if (isCarryFree(arr[i], arr[j], arr[k])) {
                    int sum = arr[i] + arr[j] + arr[k];
                    ans = max(ans, sum);
                }
            }
        }
    }

    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();
    
    return 0;
}