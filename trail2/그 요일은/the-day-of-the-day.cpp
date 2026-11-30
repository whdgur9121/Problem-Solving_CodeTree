#include <iostream>
#include <string>
#include <map>
using namespace std;

int arr[13] = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int main() {
    // Please write your code here.
    map<string, int> Map;
    Map["Mon"] = 0;
    Map["Tue"] = 1;
    Map["Wed"] = 2;
    Map["Thu"] = 3;
    Map["Fri"] = 4;
    Map["Sat"] = 5;
    Map["Sun"] = 6;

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

    string inDay;
    cin >> inDay;

    int quest = ans / 7;
    if(Map[inDay] <= ans % 7) quest++;

    cout << quest << endl;

    

    return 0;
}