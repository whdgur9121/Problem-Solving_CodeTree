#include <iostream>
#include <cmath>
using namespace std;

void sol() {
    int program[5] = {0};
    int total = 0;
    for(int i = 0; i<5; i++) {
        cin >> program[i];
        total += program[i];
    }

    int ans = -1;
    //2명 먼저 고르기
    for(int a = 0; a<5; a++) {
        for(int b = a+1; b<5; b++) {

            //2팀 고르기
            for(int c = 0; c < 5; c++) {
                for(int d = c+1; d < 5; d++) {
                    if(a == b || a == c || a == d || b == c || b == d || c == d) continue;
                    int resA = program[a] + program[b];
                    int resB = program[c] + program[d];
                    int resC = total - resA - resB;

                    if(resA == resB || resB == resC || resA == resC) continue;

                    int maxP = max(resA, max(resB, resC));
                    int minP = min(resA, min(resB, resC));
                    if(ans == -1 || ans > maxP - minP) ans = maxP - minP;
                }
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