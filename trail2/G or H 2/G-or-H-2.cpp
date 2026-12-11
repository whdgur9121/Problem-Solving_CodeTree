#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<char> person(101, ' ');
    for(int i = 0; i<N; i++)  {
        int location;
        char input;
        cin >> location >> input;
        person[location] = input;
    }

    int ans = 0;
    //구간 별로 완전탐색
    for(int i = 0; i<101; i++) {
        if(person[i] != 'G' && person[i] != 'H') continue;

        //i는 시작점, j는 구간의 길이
        for(int j = i; j<101; j++) {
            if(person[j] != 'G' && person[j] != 'H') continue;
            //모두 G인가?
            int size = 0;
            bool AllG = true;
            for(int k = i; k<=j; k++) {
                if(person[k] == ' ') continue;
                if(person[k] != 'G') {
                    AllG = false;
                    break;
                }
            }
            if(AllG) {
                size = j-i;
            }
            if(AllG && size > ans) {
                ans = size;
            }

            //모두 H인가?
            size = 0;
            bool AllH = true;
            for(int k = i; k<=j; k++) {
                if(person[k] == ' ') continue;
                if(person[k] != 'H') {
                    AllH = false;
                    break;
                }
                size++;
            }
            if(AllH) {
                size = j-i;
            }
            if(AllG && size > ans) {
                ans = size;
            }

            //G와 H가 같은 수인가?
            int cntH = 0;
            int cntG = 0;
            for(int k = i; k<=j; k++) {
                if(person[k] == 'G') cntG++;
                if(person[k] == 'H') cntH++;
            }
            if(cntG == cntH) {
                size = j-i;
            }
            if(size > ans) {
                ans = size;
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