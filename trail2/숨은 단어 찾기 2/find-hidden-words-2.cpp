#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int ans = 0;
    int N, M;
    cin >> N >> M;

    vector<vector<char>> arr(N, vector<char>(M, ' '));
    for(int i = 0; i<N; i++) {
        for(int j = 0; j<M; j++) {
            cin >> arr[i][j];
        }
    }

    for(int i = 0; i<N; i++) {
        for(int j = 0; j<M; j++) {
            if(arr[i][j] == 'L') {
                //상
                if(i-2 >= 0 && arr[i-1][j] == 'E' && arr[i-2][j] == 'E') ans++;
                //하
                if(i+2 < N && arr[i+1][j] == 'E' && arr[i+2][j] == 'E') ans++;
                //좌
                if(j-2 >= 0 && arr[i][j-1] == 'E' && arr[i][j-2] == 'E') ans++;
                //우
                if(j+2 < M && arr[i][j+1] == 'E' && arr[i][j+2] == 'E') ans++;
                //좌상
                if(j-2 >= 0 && i-2 >= 0 && arr[i-1][j-1] == 'E' && arr[i-2][j-2] == 'E') ans++;
                //좌하
                if(j-2 >= 0 && i+2 < N && arr[i+1][j-1] == 'E' && arr[i+2][j-2] == 'E') ans++;
                //우상
                if(j+2 < M && i-2 >= 0 && arr[i-1][j+1] == 'E' && arr[i-2][j+2] == 'E') ans++;
                //우하
                if(j+2 < M && i+2 < N && arr[i+1][j+1] == 'E' && arr[i+2][j+2] == 'E') ans++;
            }
        }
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