#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<int> tile(200001, 0);
    vector<int> blackCnt(200001, 0);
    vector<int> whiteCnt(200001, 0);

    int location = 100000;

    for(int i = 0; i<N; i++) {
        int x;
        char dir;
        cin >> x >> dir;

        if(dir == 'L') {
            while(x--) {
                tile[location] = 1;
                whiteCnt[location]++;
                location--;
            }
            location++;
        }
        else {
            while(x--) {
                tile[location] = 2;
                blackCnt[location]++;
                location++;
            }
            location--;
        }
    }  

    int white = 0, black = 0, grey = 0;
    for(int i = 0; i<200001; i++) {
        if(whiteCnt[i] > 1 && blackCnt[i] > 1) grey++;
        else if(tile[i] == 2) black++;
        else if(tile[i] == 1) white++; 
    }

    cout << white << " " << black << " " << grey << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}