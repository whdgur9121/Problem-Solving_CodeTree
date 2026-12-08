#include <iostream>
#include <vector>
using namespace std;

void sol() {
    string A;
    cin >> A;

    int cnt = 0;
    if(A.size() <= 4) {
        cout << cnt << endl;
        return;
    }
    for(int i = 0; i<A.size()-4; i++) {
        if(A[i] == '(' && A[i+1] == '(') {
            int index = i+2;
            while(true) {
                if(A[index] == ')' && A[index+1] == ')') cnt++;
                index++;
                if(index+1 == A.size()) break;
            }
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