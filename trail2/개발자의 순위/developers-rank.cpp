#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int K, N;
    cin >> K >> N;

    vector<vector<int>> arr(K, vector<int>(N, 0));
    for(int i = 0; i<K; i++) {
        for(int j = 0; j<N; j++) {
            cin >> arr[i][j];
        }
    }

    //N*N의 모든 경우의 수 * K번의 경기 
    int cnt = 0;
    //개발자 1 고르기
    for(int a = 1; a<=N; a++) {
        //개발자 2 고르기
        for(int b = 1; b<=N; b++) {
            bool check = true;
            //K번의 경기 진행
            for(int i = 0; i<K; i++) {
                //경기 내에서의 순위 탐색
                int loA = 0, loB = 0;
                for(int j = 0; j<N; j++) {
                    if(arr[i][j] == a) loA = j;
                    if(arr[i][j] == b) loB = j;
                }
                if(loA >= loB) check = false;
            }
            if(check) cnt++;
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