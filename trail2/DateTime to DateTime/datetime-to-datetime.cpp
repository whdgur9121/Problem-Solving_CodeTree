#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int A, B, C;
    cin >> A >> B >> C;

    //날, 시를 분으로 변환해서 진행하면 됨
    int prev = (11 * 24 * 60) + (11 * 60) + 11;
    int post = (A * 24 * 60) + (B * 60) + C;

    int ans = post - prev;
    if(ans < 0) {
        cout << -1 << endl;
    }
    else {
        cout << ans << endl;
    }
    return 0;
}