#include <iostream>
using namespace std;


int arr[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int main() {
    // Please write your code here.
    int m1, d1, m2, d2;
    cin >> m1 >> d1 >> m2 >> d2;

    int ans = 0;
    //이후 달일 - 이전 달일 하면 됨
    int prev = 0;
    int post = 0;
    for(int i = 0; i<m1; i++) {
        prev += arr[i];
    }
    prev += d1;

    for(int i = 0; i<m2; i++) {
        post += arr[i];
    }
    post += d2;

    cout << post - prev +1 << endl;

    return 0;
}