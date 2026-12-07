#include <iostream>
#include <vector>
using namespace std;

int N, T;
string S;

int X[4] = {-1, 0, 1, 0};
int Y[4] = {0, 1, 0, -1};

void sol() {
    cin >> N >> T >> S; 

    vector<vector<int>> arr(N, vector<int>(N, 0));
    for(int i = 0; i<N; i++) {
        for(int j = 0; j<N; j++) {
            cin >> arr[i][j];
        }
    }

    int x = N/2, y = N/2;
    int dir = 0;

    int cnt = arr[x][y];
    for(int i = 0; i<T; i++) {
        if(S[i] == 'L') {
            dir = (dir + 3) % 4;
        }
        else if(S[i] == 'R') {
            dir = (dir + 1) % 4;
        }
        else if(S[i] == 'F') {
            if(x + X[dir] == -1 || x + X[dir] == N || y + Y[dir] == -1 || y + Y[dir] == N) continue;
            x += X[dir];
            y += Y[dir];
            cnt += arr[x][y];
        }
    }
    cout << cnt << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}