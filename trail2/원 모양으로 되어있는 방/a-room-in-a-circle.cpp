#include <iostream>
#include <vector>
using namespace std;

int N;

void sol() {
    cin >> N;
    vector<int> arr(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> arr[i];
    }

    int min = 0x7FFFFFFF;
    for(int now = 0; now<N; now++) {
        int dist = 0;
        for(int cnt = now; cnt < now + N; cnt++) {
            if(now == cnt) continue;
            
            int add = 0; 
            add += arr[(cnt % N)] * (cnt - now);

            dist += add;
        }
        if(dist < min ) min = dist;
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


//방은 +되는 방향으로만 이동 가능
//그 점에서의 거리 * 들어가야 하는 사람의 수