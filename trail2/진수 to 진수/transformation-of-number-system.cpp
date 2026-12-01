#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Please write your code here.
    int A, B;
    string N;
    //A진수 -> B 진수
    //A진수를 10진수 변환 -> 10진수를 B 진수로 변환
    
    cin >> A >> B >> N;

    int trans = 0;
    int size = N.size();
    int weight = 1;

    for(int i = size-1; i>=0; i--) {
        trans += (N[i] - '0') * weight;
        weight *= A;
    }

    vector<int> sol(100000, 0);

    int index = 0;
    while(true) {
        if(trans < B) {
            sol[index] = trans;
            break;
        }
        sol[index++] = trans % B;
        trans = trans / B;
    }

    for(int i = index; i>=0; i--) {
        cout << sol[i];
    }
    cout << endl;

    
    return 0;
}