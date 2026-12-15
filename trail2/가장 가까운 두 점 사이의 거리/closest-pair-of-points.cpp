#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class Dot {
private:
    int x, y;
public:
    Dot(int x, int y) {
        this->x = x;
        this->y = y;
    }

    int returnX() {
        return x;
    }
    int returnY() {
        return y;
    }
};

void sol() {
    int N;
    cin >> N;
    vector<Dot> arr;

    for(int i = 0; i<N; i++) {
        int x, y;
        cin >> x >> y;
        arr.push_back(Dot(x, y));
    }

    //가장 가까운 두 점 사이의 거리 제곱 구하기
    int min_dist = 0x7FFFFFFF;
    for(int i = 0; i<N; i++) {
        for(int j = i+1; j<N; j++) {
            int x1 = arr[i].returnX();
            int y1 = arr[i].returnY();
            int x2 = arr[j].returnX();
            int y2 = arr[j].returnY();

            int x = x1 - x2;
            int y = y1 - y2;

            int dist = x * x + y * y;
            if(dist < min_dist) min_dist = dist;
        }
    }

    cout << min_dist << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}