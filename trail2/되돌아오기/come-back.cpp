#include <iostream>
#include <vector>
#include <map>
using namespace std;

int N;
int X[4] = {1, 0, -1, 0};
int Y[4] = {0, 1, 0, -1};
map<char, int> Mapping;

class Move{
public:
    int dist;
    char dir;
    Move(char dir, int dist) {
        this->dist = dist;
        this->dir = dir;
    }
    Move() {}
};

class Object {
private:
    int x, y, time;
    vector<Move> arr;
public:
    Object() {
        this->x = 0;
        this->y = 0;
        this->time = 0;
    }
    void MoveInit() {
        for(int i = 0; i<N; i++) {
            char dir;
            int time;
            cin >> dir >> time;
            arr.push_back(Move(dir, time));
        }
    }
    void MoveObject() {
        int index = 0;
        while(true) {
            time++;

            if(arr[index].dist == 0) index++;
            if(index >= N) {
                cout << -1 << endl;
                return;
            }
            arr[index].dist--;
            x += X[Mapping[arr[index].dir]];
            y += Y[Mapping[arr[index].dir]];

            if(x == 0 && y == 0) {
                cout << time << endl;
                return;
            }
        }

    }

};

void sol() {
    Mapping['N'] = 1;
    Mapping['S'] = 3;
    Mapping['E'] = 0;
    Mapping['W'] = 2;

    cin >> N;

    Object obj;
    obj.MoveInit();
    obj.MoveObject();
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