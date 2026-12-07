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

    int max = 0;
    for(int i =0; i<N; i++) {
        for(int j = 0; j < N-2; j++) {
            int cnt = 0;
            for(int k = j; k<j+3; k++) {
                if(arr[i][k] == 1) cnt ++;
            }
            if(cnt > max) max = cnt;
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