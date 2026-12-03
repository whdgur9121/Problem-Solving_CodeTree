#include <iostream>
using namespace std;

void sol() {
    int N;
    cin >> N;

    int arr[200][200] = {0};

    int inCnt = 0;
    for(int i = 0; i<N; i++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        x1 += 100;
        y1 += 100;
        x2 += 100;
        y2 += 100;

        for(int j = x1; j < x2; j++) {
            for(int k = y1; k <y2; k++) {
                arr[j][k] = inCnt;
            }
        }

        inCnt = (inCnt+1) % 2;
    }

    int ans = 0;
    for(int j = 0; j < 200; j++) {
        for(int k = 0; k <200; k++) {
            if(arr[j][k] == 1) ans++;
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