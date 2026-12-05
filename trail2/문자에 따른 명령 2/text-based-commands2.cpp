#include <iostream>
using namespace std;

int moveX[4] = {1, 0, -1, 0};
int moveY[4] = {0, 1, 0, -1};
int dir = 1;

void sol() {
    string S;
    cin >> S;

    int x = 0, y = 0;

    for(int i = 0; i<S.size(); i++) {
        if(S[i] == 'L') {
            dir = (dir + 1) % 4;
        }
        else if(S[i] == 'R') {
            dir = (dir + 3) % 4;
        }
        else {
            x += moveX[dir];
            y += moveY[dir];
        }
    }

    cout << x << " " << y << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}