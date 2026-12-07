#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }

    vector<int> total(N, 0);
    for(int i = 0; i<N; i++) {
        for(int j = 0; j<N; j++) {
            if(i==j) continue;
            total[i] += ((i > j) ? i-j : j-i) * arr[j];
        }
    }

    int min = 10000000000;
    for(int i = 0; i<N; i++) {
        if(total[i] < min) min = total[i];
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