#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Distance {
public:
    int dist;
    int number;

    Distance(int dist, int number) {
        this->dist = dist;
        this->number = number;
    }

    bool operator<(Distance& other) {
        if(dist != other.dist) return dist < other.dist;
        return number < other.number;
    }

    void print() {
        cout << number << endl;
    }
};


int main() {
    // Please write your code here.
    int n;
    cin >> n;

    vector<Distance> arr;
    for(int i = 0; i<n; i++) {
        int x, y;
        cin >> x >> y;

        if(x < 0) x = x * -1;
        if(y < 0) y = y * -1;

        arr.push_back(Distance(x + y, i+1));
    }

    sort(arr.begin(), arr.end());

    for(int i = 0; i<n; i++) {
        arr[i].print();
    }

    return 0;
}