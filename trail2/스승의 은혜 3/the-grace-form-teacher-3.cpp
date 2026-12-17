#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class student {
public:
    int p, s;
    student(int p, int s) {
        this->p = p;
        this->s = s;
    }

    bool operator<(student other) const {
        return p+s < other.p + other.s;
    }
};

void sol() {
    int N, B;
    cin >> N >> B;

    vector<student> arr;
    for(int i = 0; i<N; i++) {
        int p, s;
        cin >> p >> s;
        arr.push_back(student(p, s));
    }

    sort(arr.begin(), arr.end());

    //모두에게 한 번씩 할인을 적용하기
    int max = 0;
    for(int i = 0; i<N; i++) {
        int cost = B;
        int cnt = 0;
        arr[i].p /= 2;
        for(int j = 0; j<N; j++) {
            if(cost >= arr[j].p + arr[j].s) {
                cost = cost - arr[j].p - arr[j].s;
                cnt++;
            }
        }
        arr[i].p *= 2;
        if(max < cnt ) max = cnt;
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