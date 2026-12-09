#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N, S;
    cin >> N >> S;

    vector<int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }

    int min = 0x7FFFFFFF;
    for(int i = 0; i<N-1; i++) {
        for(int j = i+1; j<N; j++) {
            int sum = 0;
            for(int k = 0; k<N; k++) {
                if(k == i || k == j) continue;
                sum += arr[k];
            }
            int res = S - sum;
            if(res < 0) res *= -1;

            if(res < min) min = res;
        }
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