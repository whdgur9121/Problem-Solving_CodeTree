#include <iostream>
#include <vector>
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

    int min = 0x7FFFFFFF;
    for(int i = 0; i<N; i++) {
        int maxX = 0, minX = 0x7FFFFFFF;
        int maxY = 0, minY = 0x7FFFFFFF;

        for(int j = 0; j<N; j++) {
            if(i==j) continue;
            if(arr[j].returnX() > maxX) maxX = arr[j].returnX();
            if(arr[j].returnX() < minX) minX = arr[j].returnX();
            if(arr[j].returnY() > maxY) maxY = arr[j].returnY();
            if(arr[j].returnY() < minY) minY = arr[j].returnY();
        }

        int x = maxX - minX;
        int y = maxY - minY;

        if(x * y < min) min = x*y;
    }
    if(min == 0x7FFFFFFF) min = 0;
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