#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N, K, P, T; //N = 명수, T = 악수 기록, P = 초기 전엽, K = 악수의 수

class Person {
public:
    int weak;
    int numOfHandShake;

    Person() {
        this->weak = 0;
        this->numOfHandShake = 0; 
    }

    void SetWeak(int num) {
        this->weak = 1;
        this->numOfHandShake = num;
    }

    bool reWeak() {
        return (weak == 1) ? 1 : 0;
    }

    void print() {
        cout << weak;
    }

    void handShake(Person& other) {
        if(weak == 0 && other.reWeak() == 0) return; //둘다 아니라면
        if(weak == 1 && other.reWeak() == 0) {       //내가 감염가능한이라면
            if(numOfHandShake == 0) return;
            numOfHandShake--;
            other.SetWeak(K);
            return;
        }
        if(weak == 0 && other.reWeak()) {       //상대가 감염가능한이라면
            if(other.numOfHandShake == 0) return;
            other.numOfHandShake--;
            SetWeak(K);
            return;
        }
        if(weak == 1 && other.reWeak()) {       //둘 다 감염자라면
            numOfHandShake--;
            if(numOfHandShake < 0 ) numOfHandShake = 0;
            other.numOfHandShake--;
            if(other.numOfHandShake < 0) other.numOfHandShake = 0;
            return;
        }
    }
};

class Time {
public:
    int time;
    int P1;
    int P2;

    Time(int time, int P1, int P2) {
        this->time = time;
        this->P1 = P1;
        this->P2 = P2;
    }

    bool operator<(Time& other) {
        return time < other.time;
    }
};

void sol() {
    cin >> N >> K >> P >> T;

    vector<Time> shakeTime;
    vector<Person> developer(N);

    for(int i = 0; i<T; i++) {
        int time;
        int p1;
        int p2;
        cin >> time >> p1 >> p2;

        shakeTime.push_back(Time(time, p1-1, p2-1));
    }

    developer[P-1].SetWeak(K);

    sort(shakeTime.begin(), shakeTime.end()); //시간순 정렬

    //악수 기록 처리 시작
    for(int i = 0; i<T; i++) {
        int p1 = shakeTime[i].P1;
        int p2 = shakeTime[i].P2;

        developer[p1].handShake(developer[p2]);
    }

    //결과 출력
    for(int i = 0; i<N; i++) {
        developer[i].print();
    }
    cout << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}