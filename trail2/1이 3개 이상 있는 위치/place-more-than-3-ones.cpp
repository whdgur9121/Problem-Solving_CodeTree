#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<vector<int>> arr(N, vector<int>(N, 0));
    for(int i = 0; i<N; i++) {
        for(int j = 0; j<N; j++) {
            cin >> arr[i][j];
        }
    }

    int cnt = 0;
    for(int i = 0; i<N; i++) {
        for(int j = 0; j<N; j++) {
            int inCnt = 0;
            if(i-1 >= 0 && arr[i-1][j] == 1) inCnt++;
            if(i+1 < N && arr[i+1][j] == 1) inCnt++;
            if(j-1 >= 0 && arr[i][j-1] == 1) inCnt++;
            if(j+1 < N && arr[i][j+1] == 1) inCnt++;

            if(inCnt > 2) {
                cnt++;
            }
        }
    }

    cout << cnt;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}