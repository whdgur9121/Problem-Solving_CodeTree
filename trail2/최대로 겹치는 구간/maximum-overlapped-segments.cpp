#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<int> arr(201, 0);
    for(int i = 0; i<N; i++) {
        int start, end;
        cin >> start >> end;
        start += 100;
        end += 99;

        for(int j = start; j<=end; j++) {
            arr[j]++;
        }
    }

    int max = 0;
    for(int i = 0; i<201; i++) {
        if(arr[i] > max) max = arr[i];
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