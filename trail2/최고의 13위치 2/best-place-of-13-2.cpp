#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;
    vector<vector<int>> arr(N, vector<int>(N, 0));
    vector<vector<bool>> visit(N, vector<bool>(N, false));
    for(int i = 0; i<N; i++) {
        for(int j = 0; j<N; j++) {
            cin >> arr[i][j];
        }
    }


    int ans = 0;
    for(int i = 0; i<N; i++) {
        for(int j = 0; j<N-2; j++) {
            int cnt = 0;
            //현 위치를 첫 사각형으로 두기
            visit[i][j] = true; visit[i][j+1] = true; visit[i][j+2] = true;
            if(arr[i][j] == 1) cnt++;
            if(arr[i][j+1] == 1) cnt++;
            if(arr[i][j+2] == 1) cnt++;

            for(int si = i; si<N; si++) {
                for(int sj = j; sj < N-2; sj++) {
                    int inCnt = 0;
                    //이미 방문한 것이면 생략
                    if(visit[si][sj] == true) continue;
                    if(arr[si][sj] == 1 ) inCnt++;
                    if(arr[si][sj+1] == 1 ) inCnt++;
                    if(arr[si][sj+2] == 1 ) inCnt++;

                    if((cnt + inCnt) > ans ) ans = cnt + inCnt;
                }
            }
            visit[i][j] = false; visit[i][j+1] = false; visit[i][j+2] = false;
        }
    }

    cout << ans << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    sol();

    return 0;
}