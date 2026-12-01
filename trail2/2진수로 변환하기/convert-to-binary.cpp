#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    cin >> n;

    if(n == 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<int> arr(n, 0);

    int cnt = 0;
    while(true) {
        if(n < 2) {
            arr[cnt++] = n;
            break;
        }
        arr[cnt++] = n%2;
        n = n / 2;
    }

    for(int i = cnt-1; i>=0; i--) {
        cout << arr[i];
    }
    cout << endl;
    return 0;
}