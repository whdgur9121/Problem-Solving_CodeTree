#include <iostream>
#include <vector>
using namespace std;

void sol() {
    //바구니의 개수와 구간의 수
    int N, K;
    cin >> N >> K;
    vector<int> bag(101, 0);
    
    //바구니 입력
    for(int i = 0; i<N; i++) {
        int number, location;
        cin >> number >> location;

        bag[location] += number;
    }

    //초기 개수 탐색
    int cnt = 0;
    int index = 2*K;
    for(int k = 0; k < index+1; k++) {
        //초기에서 바구니 범위가 초과되는 경우
        if(k >= 101) break;
        cnt += bag[k];
    }
    int max = cnt;

    //슬라이딩 윈도우 방식으로 탐색
    for(int i = 1; i<101; i++) {
        if(index >100) break;
        cnt -= bag[i-1];
        cnt += bag[index+1];
        index++;
        if(max < cnt) {
            max = cnt;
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


/*
1. 입력
- N : 1 ~ 100 (100개)
- K : 1 ~ 200 (200개)
- 사탕의 개수 : 0 ~ 100(101개)
- 바구니의 위치 : 0 ~ 100(101개)


*/