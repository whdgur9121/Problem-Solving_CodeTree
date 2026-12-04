#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N, M, K;
    cin >> N >> M >> K;

    int ans = 0;
    bool check = true;
    vector<int> arr(N+1, 0);
    for(int i = 0; i<M; i++) {
        int number;
        cin >> number;
        arr[number]++;

        if(check && arr[number] >= K){
            ans = number;
            check = false;
        }
    }

    if(ans == 0) {
        cout << -1 << endl;
        return;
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