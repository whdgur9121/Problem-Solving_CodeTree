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

    int max = 0;
    for(int a = 0; a<N; a++) {
        for(int b = 0; b<N; b++) {
            if(a == b) continue;
            for(int c = 0; c<N; c++) {
                if(a == c || b == c) continue;
                if(arr[a].returnY() != arr[b].returnY()) continue;
                if(arr[a].returnX() != arr[c].returnX() && arr[b].returnX() != arr[c].returnX()) continue;
                int x = abs(arr[a].returnX() - arr[b].returnX());
                int y = abs(arr[c].returnY() - arr[a].returnY());
                if(x*y > max) max = x*y;
            }
        }
    }

    cout << max << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}