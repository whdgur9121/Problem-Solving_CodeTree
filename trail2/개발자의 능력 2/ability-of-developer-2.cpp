#include <iostream>
#include <cmath>
using namespace std;

void sol() {
    unsigned int program[6];
    unsigned int ans = 0xFFFFFFFF;
    unsigned int total = 0;
    for(int i = 0; i<6; i++) {
        cin >> program[i];
        total += program[i];
    }

    //2명씩 3팀
    for(int a = 0; a<6; a++) {
        for(int b = a+1; b < 6; b++) {


            //2팀 선정
            for(int c = 0; c<6; c++) {
                for(int d = c+1; d<6; d++) {
                    if(a == b | a == c || a == d || b == c || b == d || c == d) continue;
                    unsigned int sum1 = program[a] + program[b];
                    unsigned int sum2 = program[c] + program[d];
                    unsigned int sum3 = total - sum1 - sum2;

                    int maxAbility = max(sum1, max(sum2, sum3));
                    int minAbility = min(sum1, min(sum2, sum3));
                    int sub = maxAbility - minAbility;
                    if(sub < ans) ans = sub;
                }
            }
        }
    }

    cout << ans << endl;
    

}

int main() {
    // Please write your code here
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}