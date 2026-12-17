#include <iostream>
#include <vector>
using namespace std;

class line {
public:
    int x1, x2;
    line(int x1, int x2) {
        this->x1 = x1;
        this->x2 = x2;
    }
};

void sol() {
    int N;
    cin >> N;
    vector<line> Line;
    vector<int> plane(101, 0);
    for(int i = 0; i<N; i++) {
        int x1, x2;
        cin >> x1 >> x2;
        Line.push_back(line(x1, x2));

        for(int j = x1; j<=x2; j++) {
            plane[j]++;
        }
    }

    //겹치지 않는 수 셈하기
    int cnt = 0;
    for(int a = 0; a < N; a++) {
        for(int b = a+1; b < N; b++) {
            for(int c = b+1; c < N; c++) {
                //선분 임시로 지우기
                for(int i = Line[a].x1; i <= Line[a].x2; i++) {
                    plane[i]--;
                }
                for(int i = Line[b].x1; i <= Line[b].x2; i++) {
                    plane[i]--;
                }
                for(int i = Line[c].x1; i <= Line[c].x2; i++) {
                    plane[i]--;
                }

                bool check = true;
                for(int i = 0; i<101; i++) {
                    if(plane[i] > 1) {
                        check = false;
                        break;
                    }
                }
                if(check) cnt++;


                for(int i = Line[a].x1; i <= Line[a].x2; i++) {
                    plane[i]++;
                }
                for(int i = Line[b].x1; i <= Line[b].x2; i++) {
                    plane[i]++;
                }
                for(int i = Line[c].x1; i <= Line[c].x2; i++) {
                    plane[i]++;
                }
            }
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