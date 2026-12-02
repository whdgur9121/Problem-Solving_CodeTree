#include <iostream>
#include <vector>
using namespace std;

void sol() {
    int N;
    cin >> N;

    vector<int> tile(200001, 0);
    int location = 100000;

    for(int i = 0; i<N; i++) {
        int x;
        char dir;
        cin >> x >> dir;

        if(dir == 'L') {
            while(x--) {
                tile[location] = 1;
                location--;
            }
            location++;
        }
        else {
            while(x--) {
                tile[location] = 2;
                location++;
            }
            location--;
        }
    }

    int white = 0, black = 0;
    for(int i = 0; i<200001; i++) {
        if(tile[i] == 1) white++;
        else if(tile[i] == 2) black++;
    }

    cout << white << " " << black << endl;
}

int main() {
    // Please write your code here.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sol();

    return 0;
}