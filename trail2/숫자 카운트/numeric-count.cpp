#include <iostream>
#include <vector>
using namespace std;

class state {
public:
    string number;
    int cnt1, cnt2;

    state(string number, int cnt1, int cnt2) {
        this->number = number;
        this->cnt1 = cnt1;
        this->cnt2 = cnt2;
    }

};

void sol() {
    int N;
    cin >> N;

    vector<state> arr;
    for(int i = 0; i<N; i++) {
        string number;
        int cnt1, cnt2;
        cin >> number >> cnt1 >> cnt2;
        arr.push_back(state(number, cnt1, cnt2));
    }

    int ans = 0;
    for(int i = 1; i<10; i++) {
        for(int j = 1; j<10; j++) {
            if(i == j) continue;
            for(int k = 1; k<10; k++) {
                if(i == k || j == k ) continue;
                
                //문장의 숫자만큼 탐색을 진행
                bool find = true;
                for(int q = 0; q<N; q++) {
                    int inCnt1 = 0; //같은 자리
                    int inCnt2 = 0; //다른 자리

                    //자리마다 탐색 진행
                    for(int check = 0; check < 3; check++) {
                        int now = arr[q].number[check] - '0';
                        if(i == now) {
                            if(0 == check) inCnt1++;
                            else inCnt2++;
                        }
                        if(j == now) {
                            if(1 == check) inCnt1++;
                            else inCnt2++;
                        }
                        if(k == now) {
                            if(2 == check) inCnt1++;
                            else inCnt2++;
                        }
                    }
                    if(inCnt1 != arr[q].cnt1) find = false;
                    if(inCnt2 != arr[q].cnt2) find = false;
                }
                if(find) ans++;
            }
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