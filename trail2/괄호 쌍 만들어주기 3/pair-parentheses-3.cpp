#include <iostream>
using namespace std;

void sol() {
    string A;
    cin >> A;

    int cnt = 0;
    for(int i = 0; i<A.size(); i++) {
        if(A[i] == '(') {
            int now = i;
            while(now < A.size()) {
                now++;
                if(A[now] == ')') cnt++;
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