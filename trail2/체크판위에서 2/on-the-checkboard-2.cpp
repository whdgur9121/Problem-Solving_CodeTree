#include <iostream>
#include <vector>
using namespace std;

int R, C;
int ans;
vector<vector<char>> arr;

void recursion(int r, int c, char now, int cnt) {
    if(r == R-1 && c == C-1 && cnt == 3) {
        ans++;
    }
    for(int i = r+1; i<R; i++) {
        for(int j = c+1; j<C; j++) {
            if(arr[i][j] != now) {
                recursion(i, j, arr[i][j], cnt+1);
            }
        }
    }
    return;
}

void sol() {
    cin >> R >> C;
    ans = 0;

    arr.resize(R, vector<char>(C, ' '));
    for(int i = 0; i<R; i++) {
        for(int j = 0; j<C; j++) {
            cin >> arr[i][j];
        }
    }
    recursion(0, 0, arr[0][0], 0);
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