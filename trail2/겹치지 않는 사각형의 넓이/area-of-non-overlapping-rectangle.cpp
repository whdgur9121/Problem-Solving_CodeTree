#include <iostream>
using namespace std;

void sol() {
    int arr[2000][2000] = {0};
    
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    x1 += 1000;
    y1 += 1000;
    x2 += 1000;
    y2 += 1000;

    for(int i = x1; i<x2; i++) {
        for(int j = y1; j<y2; j++) {
            arr[i][j] = 1;
        }
    }

    cin >> x1 >> y1 >> x2 >> y2;
    x1 += 1000;
    y1 += 1000;
    x2 += 1000;
    y2 += 1000;

    for(int i = x1; i<x2; i++) {
        for(int j = y1; j<y2; j++) {
            arr[i][j] = 1;
        }
    }

    cin >> x1 >> y1 >> x2 >> y2;
    x1 += 1000;
    y1 += 1000;
    x2 += 1000;
    y2 += 1000;
    
    for(int i = x1; i<x2; i++) {
        for(int j = y1; j<y2; j++) {
            arr[i][j] = 0;
        }
    }

    int cnt = 0;
    for(int i = 0; i<2000; i++) {
        for(int j = 0; j<2000; j++) {
            if(arr[i][j]) cnt++;
        }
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