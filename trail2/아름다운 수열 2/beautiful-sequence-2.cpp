#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void sol() {
    int N, M;
    cin >> N >> M;

    vector<int> A(N, 0);
    vector<int> B(M, 0);

    for(int i = 0; i<N; i++) cin >> A[i];
    for(int i = 0; i<M; i++) cin >> B[i];

    sort(B.begin(), B.end());
    //합으로 먼저 필터링을 하고, 이후 내부 요소 파악?
    int sum = 0;
    for(int i = 0; i<M; i++) {
        sum += B[i];
    }


    int ans = 0;

    for(int i = 0; i<=N-M; i++) {
        int cnt = 0;
        for(int j = i; j<i+M; j++) {
            cnt += A[j];
        }

        if(cnt == sum) {
            vector<int> other;
            for(int j = i; j<i+M; j++) {
                other.push_back(A[j]);
            }
            sort(other.begin(), other.end());

            bool check = true;
            for(int j = 0; j<M; j++) {
                if(B[j] != other[j]) {
                    check = false;
                    break;
                }
            }
            if(check) ans++;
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