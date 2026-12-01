#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Please write your code here.
    int N, B;
    cin >> N >> B;

    if(N == 0) {
        cout << "0" << endl;
        return 0;
    }

    vector<int> arr(N, 0);
    int index = 0;
    while(true) {
        if(N < B) {
            arr[index] = N;
            break;
        }
        arr[index++] = N % B;
        N = N / B;
    }

    for(int i = index; i>=0; i--) {
        cout << arr[i];
    }
    cout << endl;
    return 0;
}