#include <iostream>
using namespace std;

void sol() {
    int arr[2001][2001] = {0};
    int Ax1, Ay1, Ax2, Ay2;
    cin >> Ax1 >> Ay1 >> Ax2 >> Ay2;
    Ax1 += 1000;
    Ay1 += 1000;
    Ax2 += 1000;
    Ay2 += 1000;

    for(int i = Ax1; i<Ax2; i++) {
        for(int j = Ay1; j < Ay2; j++) {
            arr[i][j] = 1;
        }
    }

    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    x1 += 1000;
    y1 += 1000;
    x2 += 1000;
    y2 += 1000;

    for(int i = x1; i<x2; i++) {
        for(int j = y1; j < y2; j++) {
            arr[i][j] = 0;
        }
    }

    int maxX = -1;
    int maxY = -1;
    int minX = 20000;
    int minY = 20000;

    for(int i = Ax1; i<Ax2; i++) {
        for(int j = Ay1; j < Ay2; j++) {
            if(arr[i][j] == 1) {
                if(maxX < i) maxX = i;
                if(minX > i) minX = i;
                if(maxY < j) maxY = j;
                if(minY > j) minY = j;
            }
        }
    }

    int width = maxX - minX +1;
    int length = maxY - minY +1;

    if (maxX == -1) {
        cout << 0 << endl;
        return;
    }

    cout << width * length << endl;

}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}

//최대 가로, 최대 세로만 구하면 됨