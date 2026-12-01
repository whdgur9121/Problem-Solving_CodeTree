#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    string str;
    cin >> str;

    int size = str.size();
    vector<int> arr(size, 0);
    for(int i = 0; i<size; i++) {
        arr[i] = str[i] - '0';
    }

    int num = 1;
    int ans = 0;
    for(int i = size-1; i>=0; i--) {
        ans += num * arr[i];
        num *= 2;
    }

    cout << ans << endl;
    return 0;
}