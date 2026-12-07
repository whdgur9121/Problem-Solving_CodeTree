#include <iostream>
#include <vector>
using namespace std;

int N, M;

class tile {
private:
    vector<vector<int>> arr;
    vector<vector<int>> todo;
    bool check(int r, int c) {
        int cnt = 0;
        if(r-1 >= 0 && arr[r-1][c] == 1) cnt++;
        if(r+1 < N && arr[r+1][c] == 1) cnt++;
        if(c-1 >= 0 && arr[r][c-1] == 1) cnt++;
        if(c+1 < N && arr[r][c+1] == 1) cnt++;

        if(cnt == 3) return true;
        else return false; 
    }

public:
    tile() {
        arr.resize(N, vector<int>(N, 0));
        todo.resize(M, vector<int>(2, 0));
    }

    void fullTodo() {
        for(int i = 0; i<M; i++) {
            int r, c;
            cin >> r >> c;
            todo[i][0] = r-1;
            todo[i][1] = c-1;
        }
    }

    void entireCheck() {
        int cnt = 0;
        for(int i = 0; i<M; i++) {
            arr[todo[i][0]][todo[i][1]] = 1;
            if(check(todo[i][0], todo[i][1])) cout << 1 << endl;
            else cout << 0 << endl;
        }
    }
};

void sol() {
    cin >> N >> M;
    tile Tile;
    Tile.fullTodo();
    Tile.entireCheck();
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}