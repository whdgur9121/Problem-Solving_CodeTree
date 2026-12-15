#include <iostream>
#include <vector>
using namespace std;

class Person {
private:
    int A, B;
public:
    Person(int a, int b) {
        this->A = a;
        this->B = b;
    }

    int returnTime () {
        return B-A;
    }
    int returnStart() {
        return A;
    }
    
};

void sol() {
    int N;
    cin >> N;

    vector<Person> P;
    vector<int> arr(1000, 0);
    int max_index = 0;
    for(int i = 0; i<N; i++) {
        int start, finish;
        cin >> start >> finish;
        P.push_back(Person(start, finish));
        for(int j = start; j<finish; j++) {
            arr[j]++;
        }
        if(max_index < finish) max_index = finish;
    }

    //배열에서 하나씩 빼면서 cnt 진행하기.
    int cnt = 0;
    for(int i = 0; i<N; i++) {
        //일단 제외하기
        int now_start = P[i].returnStart();
        int now_time = P[i].returnTime();
        for(int j = now_start; j< now_start + now_time; j++) {
            arr[j]--;
        }
        //cnt 진행
        int inCnt = 0;
        for(int j = 0; j<=max_index; j++) {
            if(arr[j] > 0) inCnt++;
        }
        for(int j = now_start; j<  now_start + now_time; j++) {
            arr[j]++;
        }
        if(inCnt > cnt) cnt = inCnt;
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