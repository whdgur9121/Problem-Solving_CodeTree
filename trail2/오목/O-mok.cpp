#include <iostream>
#include <vector>
using namespace std;

void sol() {
    vector<vector<int>> arr(19, vector<int>(19, 0));
    for(int i = 0; i<19; i++) {
        for(int j = 0; j<19; j++) {
            int input;
            cin >> input;
            arr[i][j] = input;
        }
    }

    int middleR = 0;
    int middleC = 0;
    int win = 0;
    bool find = false;
    for(int i = 0; i<19; i++) {
        for(int j = 0; j<19; j++) {
            if(arr[i][j] != 0) {
                int target = arr[i][j]; //해당 점을 기억
                //오른쪽
                for(int cnt = 1; cnt < 5; cnt++) {
                    if(j+cnt >= 19) break;
                    if(arr[i][j+cnt] != target) {
                        break;
                    }
                    if(cnt == 4) {
                        find = true;
                        middleR = i;
                        middleC = j+2;
                        win = target;
                        break;
                    }
                }
                if(find) {
                    break;
                }
                //아래쪽
                for(int cnt = 1; cnt < 5; cnt++) {
                    if(i+cnt >= 19) break;
                    if(arr[i+cnt][j] != target) {
                        break;
                    }
                    if(cnt == 4) {
                        find = true;
                        middleR = i+2;
                        middleC = j;
                        win = target;
                        break;
                    }
                }
                if(find) {
                    break;
                }
                //오른쪽 대각선
                for(int cnt = 1; cnt < 5; cnt++) {
                    if(j+cnt >= 19 || i+cnt >= 19) break;
                    if(arr[i+cnt][j+cnt] != target) {
                        break;
                    }
                    if(cnt == 4) {
                        find = true;
                        middleR = i+2;
                        middleC = j+2;
                        win = target;
                        break;
                    }
                }
                if(find) {
                    break;
                }
                //왼쪽 대각선
                for(int cnt = 1; cnt < 5; cnt++) {
                    if(j-cnt < 0 || i+cnt >= 19) break;
                    if(arr[i+cnt][j-cnt] != target) {
                        break;
                    }
                    if(cnt == 4) {
                        find = true;
                        middleR = i+2;
                        middleC = j-2;
                        win = target;
                        break;
                    }
                }
                if(find) {
                    break;
                }
            }
        if(find) {
            break;
        }
        }
    if(find) {
        break;
    }
    }

    cout << win << endl;
    if(win != 0) {
        cout << middleR+1 << " " << middleC+1 << endl;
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