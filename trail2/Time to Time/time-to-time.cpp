#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int A, B, C, D;
    cin >> A >> B >> C >> D;

    int prev = A * 60 + B;
    int post = C * 60 + D;

    int ans = post - prev;

    cout << ans << endl;

    return 0;
}