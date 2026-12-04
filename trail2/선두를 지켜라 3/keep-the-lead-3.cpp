#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Running {
public:
    int speed;
    int time;

    Running(int speed, int time) {
        this->speed = speed;
        this->time = time;
    }
};

void sol() {
    int N, M;
    cin >> N >> M;

    vector<Running> A;
    vector<Running> B;

    for(int i = 0; i<N; i++) {
        int speed, time;
        cin >> speed >> time;
        A.push_back(Running(speed, time));
    } 
    for(int i = 0; i<M; i++) {
        int speed, time;
        cin >> speed >> time;
        B.push_back(Running(speed, time));
    } 

    int ALo = 0;
    int AIndex = 0;
    int BLo = 0;
    int BIndex = 0;

    vector<int> time;

    while(true) {
        if(AIndex < N) {
            A[AIndex].time--;
            ALo += A[AIndex].speed;
            if(A[AIndex].time == 0) AIndex++;
        }
        if(BIndex < M) {
            B[BIndex].time--;
            BLo += B[BIndex].speed;
            if(B[BIndex].time == 0) BIndex++;
        }
        //이동 완료 후 현재의 위치 확인
        if(ALo == BLo) {
            time.push_back(3);
        }
        else if(ALo > BLo) {
            time.push_back(1);
        }
        else if(ALo < BLo) {
            time.push_back(2);
        }

        if(AIndex >= N && BIndex >= M) break;
    }

    int cnt = 1;
    for(int i = 1; i<time.size(); i++) {
        if(time[i-1] != time[i]) cnt++;
    }

    cout << cnt << endl;

}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}