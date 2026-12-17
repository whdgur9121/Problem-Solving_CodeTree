#include <iostream>
#include <vector>
using namespace std;

class dot {
public:
    int x1, x2;
    dot(int x1, int x2) {
        this->x1 = x1;
        this->x2 = x2;
    }
};

void sol() {
    int N;
    cin >> N;

    vector<dot> arr;

    for(int i = 0; i<N; i++) {
        int x1, x2;
        cin >> x1 >> x2;
        arr.push_back(dot(x1, x2));
    }

    int ans = 0;
    for(int i = 0; i<N; i++) {
        bool check = true;
        bool slope = (arr[i].x1 < arr[i].x2 ) ? 1 : 0; 
        for(int j = 0; j<N; j++) {
            if(i==j) continue;
            //기울기가 양수
            if(arr[i].x1 > arr[j].x1 && arr[i].x2 < arr[j].x2) check = false;
            if(arr[i].x1 < arr[j].x1 && arr[i].x2 > arr[j].x2) check = false;
        }
        if(check) {
            ans++;
        }
    }
    
    cout << ans << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}