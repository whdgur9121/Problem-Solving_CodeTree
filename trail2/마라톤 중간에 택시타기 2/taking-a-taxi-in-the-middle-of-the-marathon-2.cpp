#include <iostream>
#include <vector>
using namespace std;

int N;

class Point {
public:
    int x, y;
    Point(int x, int y) {
        this->x = x;
        this->y = y;
    }
};

void sol() {
    cin >> N;
    vector<Point> arr;
    for(int i = 0; i<N; i++) {
        int x, y;
        cin >> x >> y;
        arr.push_back(Point(x, y));
    }

    int min = 2000000;
    for(int Now = 1; Now < N-1; Now++) {
        int dist = 0;
        for(int i = 0; i<N-1; i++) {
            int next = i+1;
            if(next == Now) next++;
            if(i == Now ) continue;
            
            int x = ((arr[i].x - arr[next].x) > 0) ? (arr[i].x - arr[next].x) : (arr[next].x - arr[i].x);
            int y = ((arr[i].y - arr[next].y) > 0) ? (arr[i].y - arr[next].y) : (arr[next].y - arr[i].y);

            dist += x + y;
        }
        if(dist < min) min = dist;
    }

    cout << min << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}