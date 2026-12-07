#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<int> cow(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> cow[i];
    }

    int cnt = 0;
    for(int i = 0; i<N-2; i++) {
        for(int j = i+1; j<N-1; j++) {
            for(int k = j+1; k<N; k++) {
                if(cow[i] <= cow[j] && cow[j] <= cow[k]) {
                    cnt ++;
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