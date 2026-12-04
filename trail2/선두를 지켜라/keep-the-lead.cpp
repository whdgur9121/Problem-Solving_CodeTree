#include <iostream>
#include <vector>
using namespace std;

class Person {
public:
    int speed;
    int time;
    Person(int speed, int time) {
        this->speed = speed;
        this->time = time;
    }
    Person() {
        speed = 0;
        time = 0;
    }
};

void sol() {
    int N, M;
    cin >> N >> M;

    vector<Person> dA;
    vector<Person> dB;

    for(int i = 0; i<N; i++) {
        int v, t;
        cin >> v >> t;
        dA.push_back(Person(v, t));    
    }
    for(int i = 0; i<M; i++) {
        int v, t;
        cin >> v >> t;
        dB.push_back(Person(v, t));    
    }

    int indexA = 0;
    int indexB = 0;
    int first = (dA[indexA].speed > dB[indexB].speed) ? 0 : 1; //A가 선두면 0
    if(dA[indexA].speed == dB[indexB].speed) first = -1;

    int loA = 0;
    int loB = 0;

    int ans = 0;

    while(true) {
        if(indexA < N) {
            dA[indexA].time--;
            loA += dA[indexA].speed;
            if(dA[indexA].time == 0) {
                indexA++;
            }
        }
        if(indexB < M) {
            dB[indexB].time--;
            loB += dB[indexB].speed;
            if(dB[indexB].time == 0) {
                indexB++;
            }
        }

        if(first == -1) {
            if(loA > loB) first = 0;
            if(loA < loB) first = 1;
        }

        if(first == 0 && loA < loB) {
            ans++;
            first = 1;
        }
        else if(first == 1 && loA > loB) {
            ans++;
            first = 0;
        }
        if(indexA >= N && indexB >= M) break;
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