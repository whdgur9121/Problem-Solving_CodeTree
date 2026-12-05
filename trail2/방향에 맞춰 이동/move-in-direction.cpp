#include <iostream>
#include <map>
using namespace std;

void sol() {
    int N;
    cin >> N;

    int x = 0, y = 0;
    int moveX[4] = {1, 0, -1, 0};
    int moveY[4] = {0, 1, 0, -1};
    map<char, int> Map;
    Map['E'] = 0;
    Map['N'] = 1;
    Map['W'] = 2;
    Map['S'] = 3;

    while(N--) {
        char dir;
        int num;
        cin >> dir >> num;

        x += moveX[Map[dir]] * num;
        y += moveY[Map[dir]] * num;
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