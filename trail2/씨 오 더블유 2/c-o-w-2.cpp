#include <iostream>
#include <vector>
using namespace std;

int N;
string S;

void sol() {
    cin >> N >> S;

    int cnt = 0;
    for(int i = 0; i<N-2; i++) {
        if(S[i] == 'C') {
            for(int j = i+1; j<N-1; j++) {
                if(S[j] == 'O') {
                    for(int k = j+1; k<N; k++) {
                        if(S[k] == 'W') cnt++;
                    }
                }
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