#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Number{
public:
    int number;
    int index;

    Number(int number, int index) {
        this->number = number;
        this->index = index;
    }

    bool operator<(Number& other) {
        if(number != other.number) return number < other.number;
        return index < other.index;
    }
};

int main() {
    // Please write your code here.
    int n;
    cin >> n;

    vector<Number> arr;
    for(int i = 0; i<n; i++) {
        int number;
        cin >> number;

        arr.push_back(Number(number, i+1));
    }

    sort(arr.begin(), arr.end());

    int index = 1;
    for(int i = 0; i<n; i++) {
        //순회하며 각 자리의 숫자를 출력하기
        for(int j = 0; j<n; j++) {
            if(arr[j].index == index) {
                cout << j+1 << " ";
                index++;
                continue; 
            }
        }
    }
    return 0;
}