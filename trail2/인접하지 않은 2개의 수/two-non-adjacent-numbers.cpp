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

    int max = 0;
    for(int i = 0; i<N-2; i++) {
        for(int j = i+2; j<N; j++) {
            if(max < arr[j] + arr[i]) {
                max = arr[j]+arr[i];
            }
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