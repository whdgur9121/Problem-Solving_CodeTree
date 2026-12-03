#include <iostream>
using namespace std;


void sol() {
    int N;
    cin >> N;

    int arr[200][200] = {0};

    for(int i = 0; i<N; i++) {
        int x1, y1;
        cin >> x1 >> y1;
        x1 += 100;
        y1 += 100;

        for(int j = x1; j < x1+8; j++) {
            for(int k = y1; k < y1+8; k++) {
                arr[j][k] = 1;
            }
        }
    }

    int ans = 0;
    for(int i = 0; i<200; i++) {
        for(int k = 0; k<200; k++) {
            if(arr[i][k] == 1) ans++;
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