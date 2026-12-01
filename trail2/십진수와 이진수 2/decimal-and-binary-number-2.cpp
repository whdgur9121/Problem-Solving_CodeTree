#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Please write your code here.
    string N;
    cin >> N;

    int size = N.size();
    vector<int> arr(size, 0);

    for(int i = 0; i<size; i++) {
        arr[i] = N[i] - '0';
    }

    int weight = 1;
    long long ans = 0;
    for(int i = size-1; i>=0; i--) {
        ans += arr[i] * weight;
        weight = weight * 2;
    }
    ans *= 17;

    arr.clear();
    arr.resize(ans, 0);

    int index = 0;
    while(true) {
        if(ans < 2) {
            arr[index] = ans;
            break;
        }
        arr[index++] = ans % 2;
        ans /= 2;
    }

    for(int i = index; i>=0; i--) {
        cout << arr[i];
    }
    cout << endl;
    return 0;
}