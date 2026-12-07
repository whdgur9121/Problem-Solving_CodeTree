#include <iostream>
#include <vector>
using namespace std;

int X[4] = {-1, 0, 1, 0};
int Y[4] = {0, 1, 0, -1};

class Unit {
private:
    int x, y, dir;
    string S;
public:
    Unit(string S) {
        this->x = 0;
        this->y = 0;
        this->dir = 1;
        this->S = S;
    } 

    void move() {
        int time = 0;
        int size = S.size();

        for(int i = 0; i<size; i++) {
            time++;
            if(S[i] == 'L') {
                dir = (dir + 3)%4;
            }
            else if(S[i] == 'R') {
                dir = (dir + 1)%4;
            }
            else {
                x += X[dir];
                y += Y[dir];
            }

            if(x == 0 && y == 0) {
                cout << time << endl;
                return;
            }
        }
        cout << -1 << endl;
    }
};

void sol() {
    string S;
    cin >> S;

    Unit unit(S);
    unit.move();
    return;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}