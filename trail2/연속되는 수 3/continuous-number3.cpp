#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<signed int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }

    int max = 0;
    for(int i = 0; i<N; i++) {
        int target = (arr[i] > 0) ? 1 : -1;
        int cnt = 0;
        for(int j = i; j<N; j++) {
            if(target > 0 && arr[j] > 0) {
                cnt++;
            }
            else if(target < 0 && arr[j] < 0) {
                cnt++;
            }
            else{
                break;
            }
        }
        if(max < cnt ) max = cnt;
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