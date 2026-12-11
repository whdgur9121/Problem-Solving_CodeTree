#include <iostream>
#include <cmath>
using namespace std;

void sol() {
    int arr[6] = {0};
    int sum = 0;
    for(int i = 0; i<6; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    int min = 0x7FFFFFFF;
    for(int i = 0; i<4; i++) {
        for(int j =i+1; j<5; j++) {
            for(int k = j+1; k<6; k++) {
                if(i == j || j == k || i == k) continue;
                int cnt = arr[i] + arr[j] + arr[k];
                int cmp = abs((sum - cnt) - cnt);
                if(cmp < min) {
                    min = cmp;
                }
            }
        }
    }

    cout << min << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}