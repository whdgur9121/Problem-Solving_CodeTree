#include <iostream>
#include <vector>
#include <map>
using namespace std;

int N;
int moveX[4] = {0, 1, 0, -1};
int moveY[4] = {1, 0, -1, 0};
map<char, int> trans;

class Ball {
private :
    int r, c, dir;
public:
    Ball(int r, int c, char dir) {
        this->r = r;
        this->c = c;
        this->dir = trans[dir];
    }

    void move() {
        int nextR = r + moveY[dir];
        int nextC = c + moveX[dir];

        if(nextR == 0 || nextR == N+1 || nextC == 0 || nextC == N+1) {
            dir = (dir + 2) % 4;
        }
        else {
            r = nextR;
            c = nextC;
        }
    }

    void print() {
        cout << r << " " << c << endl;
    }
};


void sol() {
    int r, c, T;
    char dir;
    cin >> N >> T >> r >> c >> dir;

    trans['D'] = 0;
    trans['U'] = 2;
    trans['R'] = 1;
    trans['L'] = 3;

    Ball ball(r, c, dir);
    while(T--) {
        ball.move();
    }

    ball.print();
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}