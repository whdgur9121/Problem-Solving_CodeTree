#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    int now = 1000;
    vector<int> arr(2001, 0);
    
    for(int i = 0; i<N; i++) {
        int x;
        char dir;
        cin >> x >> dir;

        if(dir == 'L') {
            while(x--) {
                arr[now]++;
                now--;
            }
        }
        else {
            while(x--) {
                now++;
                arr[now]++;
            }
        }
    }

    int cnt = 0;
    for(int i = 0; i<2001; i++) {
        if(arr[i] > 1) cnt++;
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