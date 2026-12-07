#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N, M;
    cin >> N >> M;

    vector<vector<int>> arr(N, vector<int>(M, 0));
    int x = 0, y = 0;
    int state = 0;
    int cnt = 0;
    for(int i = 0; i < N*M; i++) {
        cnt++;
        arr[x][y] = cnt;
        if(state == 0) {
            if(x+1 == N || arr[x+1][y] != 0) {
                state = 1;
                y += 1;
            }
            else {
                x += 1;
            }
        }
        else if(state == 1) {
            if(y+1 == M || arr[x][y+1] != 0) {
                state = 2;
                x -= 1;
            }
            else {
                y += 1;
            }
        }
        else if(state == 2) {
            if(x-1 == -1 || arr[x-1][y] != 0) {
                state = 3;
                y -= 1;
            }
            else {
                x -= 1;
            }
        }
        else if(state == 3) {
            if(y-1 == -1 || arr[x][y-1] != 0) {
                state = 0;
                x += 1;
            }
            else {
                y -= 1;
            }
        }
    }

    for(int i = 0; i<N; i++) {
        for(int j = 0; j<M; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}