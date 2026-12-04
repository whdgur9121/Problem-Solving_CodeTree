#include <iostream>
#include <vector>
using namespace std;

class Person {
public:
    int time;
    char dir;
    Person(int time, char dir) {
        this->time = time;
        this->dir = dir;
    }
    Person() {
        time = 0;
        dir = '0';
    }
};

void sol() {
    /* 입력부 */
    int N, M;
    cin >> N >> M;

    vector<Person> dA;
    for(int i = 0; i<N; i++) {
        int time;
        char dir;
        cin >> dir >> time;
        dA.push_back(Person(time, dir));
    } 

    vector<Person> dB;
    for(int i = 0; i<M; i++) {
        int time;
        char dir;
        cin >> dir >> time;
        dB.push_back(Person(time, dir));
    }

    int time = 0;
    int loA = 0;
    int indexA = 0;
    int loB = 0;
    int indexB = 0;
    
    /* 해결부 */
    while(true) {
        time++;

        if(indexA < N) {
            if(dA[indexA].time > 0) {
                if(dA[indexA].dir == 'R') {
                    loA++;
                }
                else {
                    loA--;
                }
                dA[indexA].time--;
                if(dA[indexA].time == 0) {
                    indexA++;
                }
            }
        }

        if(indexB < M) {
            if(dB[indexB].time > 0) {
                if(dB[indexB].dir == 'L') {
                    loB--;
                }
                else {
                    loB++;
                }
                dB[indexB].time--;
                if(dB[indexB].time == 0) {
                    indexB++;
                }
            }
        }

        if(time != 1 && loA == loB) {
            cout << time << endl;
            break;
        }
        if(indexA == N && indexB == M) {
            cout << -1 << endl;
            break;
        }
    }
    
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}