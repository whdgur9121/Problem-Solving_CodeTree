#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;
    vector<vector<int>> check(3, vector<int>(N+1, 0)); //1부터 N까지

    for(int r = 0; r<2; r++) {
        for(int i = 0; i<3; i++) {
            int input;
            cin >> input;
            for(int j = input-2; j<=input+2; j++) {
                int chk = j;
                if(chk < 1) chk += N;
                if(chk > N) chk -= N;
                if(r == 0) check[i][chk] = 1;
                else check[i][chk] += 2;
            }
        }
    }
 
    int ans = 0;
    for(int i = 1; i<=N; i++) {
        for(int j = 1; j<=N; j++) {
            for(int k = 1; k<=N; k++) {
                if(check[0][i] % 2 == 1 && check[1][j] % 2 == 1 && check[2][k] % 2 == 1) ans++;
                else if(check[0][i] / 2 == 1 && check[1][j] / 2 == 1 && check[2][k] / 2 == 1) ans++;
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