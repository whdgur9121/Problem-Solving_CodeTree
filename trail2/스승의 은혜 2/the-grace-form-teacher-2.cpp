#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void sol() {
    int N, B;
    cin >> N >> B;
    vector<int> student(N, 0);
    for(int i = 0; i<N; i++) {
        cin >> student[i];
    }

    int max = 0;
    sort(student.begin(), student.end());
    for(int i = 0; i<N; i++) {
        student[i] = student[i] / 2;
        int cash = B;
        int cnt = 0;
        for(int j = 0; j < N; j++) {
            if(student[j] <= cash) {
                cash -= student[j];
                cnt++;
            }
        }
        if(cnt > max) max = cnt;
        student[i] = student[i] * 2;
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