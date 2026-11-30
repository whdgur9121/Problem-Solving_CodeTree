#include <iostream>
#include <string>
using namespace std;

int arr[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int main() {
    // Please write your code here.
    int m1, d1, m2, d2;
    cin >> m1 >> d1 >> m2 >> d2;

    int prev = 0;
    for(int i = 0; i<m1; i++) {
        prev += arr[i];
    }
    prev += d1;

    int post = 0;
    for(int i = 0; i<m2; i++) {
        post += arr[i];
    }
    post += d2;


    int ans = post - prev;

    int index = ans % 7;
    if(index < 0) index += 7;
    
    

    string day[7] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
    
    if(index < 0) {
        index = index * (-1);
    }
    cout << day[index] << endl;

    return 0;
}