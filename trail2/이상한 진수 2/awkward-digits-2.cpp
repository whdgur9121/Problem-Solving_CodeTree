#include <iostream>
using namespace std;

string a;

void sol() {
    cin >> a;

    bool change = true;
    for(int i = 0; i<a.size(); i++) {
        if(change && a[i] == '0') {
            a[i] = '1';
            change = false;
            break;
        }
    }
    if(change) {
        a[a.size()-1] = '0';
    }

    int ans = 0;
    int mul = 1;
    for(int i = a.size()-1; i>=0; i--) {
        ans += (int)(a[i] - '0') * mul;
        mul *= 2;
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


//특정한 수에서 문자열 a를 만들기
//왼쪽에서부터 첫번째로 등장하는 0
//오른쪽에서부터 첫번째로 등장하는 1