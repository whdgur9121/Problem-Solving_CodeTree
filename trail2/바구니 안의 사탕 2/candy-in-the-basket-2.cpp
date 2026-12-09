#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N, K;
    cin >> N >> K;

    vector<int> bag(101, 0);
    for(int i = 0; i<N; i++) {
        int num, location;
        cin >> num >> location;

        if(bag[location] != 0) {
            bag[location] += num;
        }
        else bag[location] = num;
    }


    int max = 0;
    for(int i = K; i<101; i++) {
        int cnt = 0;
        for(int j = i-K; j<=i+K; j++) {
            if(j >= 101) continue;
            cnt += bag[j];
        }
        if(cnt > max) max = cnt;
    }
    if(K >= 101) {
        for(int i = 0; i<101; i++) {
            max += bag[i];
        }
    }
    cout << max << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}