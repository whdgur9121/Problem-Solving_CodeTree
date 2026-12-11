#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int N;

void sol() {
    int N, a, b, c;
    cin >> N >> a >> b >> c;
    
    int cnt = 0;
    for(int i = 1; i<=N; i++) {
        for(int k = 1; k<=N; k++) {
            for(int j = 1; j<=N; j++) {
                if(abs(i - a) <= 2 || abs(k - b) <= 2 || abs(j - c) <= 2) cnt++;
            }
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