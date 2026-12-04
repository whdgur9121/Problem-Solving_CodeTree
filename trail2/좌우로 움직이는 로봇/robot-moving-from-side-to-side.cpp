#include <iostream>
#include <vector>
using namespace std;

class robot {
public:
    int time;
    char dir;

    robot(int time, char dir) {
        this->time = time;
        this->dir = dir;
    }

    robot() {
        time = 0;
        dir = '0';
    }
};

void sol() {
    /* 입력부 */
    int N, M;
    cin >> N >> M;

    vector<robot> rA;
    vector<robot> rB;

    for(int i = 0; i<N; i++) {
        int time;
        char dir;
        cin >> time >> dir;
        rA.push_back(robot(time, dir));
    }
    for(int i = 0; i<M; i++) {
        int time;
        char dir;
        cin >> time >> dir;
        rB.push_back(robot(time, dir));
    }

    int cnt = 0;
    int indexA = 0;
    int indexB = 0;
    long long loA = 0;
    long long loB = 0;
    int time = 0;
    bool check = false;

    while(true) {
        time++;
        if(indexA < N) {
            rA[indexA].time--;
            if(rA[indexA].dir == 'L') {
                loA -= 1;
            }
            else if(rA[indexA].dir == 'R') {
                loA += 1;
            }
            if(rA[indexA].time == 0) indexA++;
        }
        if(indexB < M) {
            rB[indexB].time--;
            if(rB[indexB].dir == 'L') {
                loB -= 1;
            }
            else if(rB[indexB].dir == 'R') {
                loB += 1;
            }
            if(rB[indexB].time == 0) indexB++;
        }

        if(check && loA == loB) {
            cnt++;
            check = false;
        }
        else if(loA != loB) {
            check = true;
        }

        if(indexA >= N && indexB >= M) {
            break;
        }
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