#include <iostream>
#include <vector>
using namespace std;

int N;

class tile {
private:
    vector<vector<int>> arr;
    int cnt;
public:
    tile() {
        arr.resize(N, vector<int>(N, 0));
        for(int i = 0; i<N; i++) {
            for(int j = 0; j<N; j++) {
                char input;
                cin >> input;
                if(input == '/') arr[i][j] = 0;
                else arr[i][j] = 1;
            }
        }
    }

    void recursion(int x, int y, int prev) {
        cnt = 0;
        while(x != -1 && x != N && y != -1 && y != N) {
            //카운트 증가
            cnt++; 
            //다음 위치 이동
            if(prev == 0 && arr[x][y] == 0) {
                y -= 1;
                prev = 1;
            }
            else if(prev == 0 && arr[x][y] == 1) {
                y += 1;
                prev = 3;
            }
            else if(prev == 1 && arr[x][y] == 0) {
                x += 1;
                prev = 0;
            }
            else if(prev == 1 && arr[x][y] == 1) {
                x -= 1;
                prev = 2;
            }
            else if(prev == 2 && arr[x][y] == 0) {
                y += 1;
                prev = 3;
            }
            else if(prev == 2 && arr[x][y] == 1) {
                y -= 1;
                prev = 1;
            }
            else if(prev == 3 && arr[x][y] == 0) {
                x -= 1;
                prev = 2;
            }
            else if(prev == 3 && arr[x][y] == 1) {
                x += 1;
                prev = 0;
            }
        }
        cout << cnt << endl;
        return;
    }

};

void sol() {
    cin >> N;
    tile t;

    int start;
    cin >> start;
    start -= 1;

    int x, y, prev;
    prev = start / N;
    if(start / N == 0) {
        x = 0;
        y = start % N;
    }
    if(start / N == 1) {
        x = start % N;
        y = N-1;
    }
    if(start / N == 2) {
        x = N-1;
        y = ((start % N) - (N-1)) * -1;
    }
    if(start / N == 3) {
        x = ((start % N) - (N-1)) * -1;
        y = 0;
    }
    
    t.recursion(x, y, prev);
    
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}