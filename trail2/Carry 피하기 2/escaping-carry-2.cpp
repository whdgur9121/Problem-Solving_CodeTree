#include <iostream>
#include <vector>
using namespace std;


bool check(int a, int b, int c) {
    bool check = true;
    while(a > 0 || b > 0 || c > 0) {
        int sum = (a % 10) + (b % 10) + (c % 10);
        if(sum >= 10) check = false;
        if(!check) break;

        a /= 10;
        b /= 10;
        c /= 10;
    }

    return check;
}

void sol() {
    int N;
    cin >> N;

    vector<int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }

    int max = -1;
    for(int i = 0; i<N-2; i++) {
        for(int j = i+1; j<N-1; j++) {
            for(int k = j+1; k<N; k++) {
                if(check(arr[i], arr[j], arr[k])) {
                    int sum = arr[i] + arr[j] + arr[k];
                    if(sum > max) max = sum;
                }
            }
        }
    }

    cout << max << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}