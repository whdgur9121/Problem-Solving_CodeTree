#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Person {
public :
    int height, weight, number;
    Person(int height, int weight, int number) {
        this->height = height;
        this->weight = weight;
        this->number = number;
    }

    void print() {
        cout << height << " " << weight << " " << number << endl;
    }

    bool operator<(Person& other) {
        if(height != other.height) return height < other.height;
        if(weight != other.weight) return weight < other.weight;
        return number > other.number;
    }
};

int main() {
    // Please write your code here.
    int n;
    cin >> n;

    vector<Person> arr;
    for(int i = 0; i<n; i++) {
        int height, weight;
        cin >> height >> weight;
        arr.push_back(Person(height, weight, i+1));
    }

    sort(arr.begin(), arr.end());

    for(int i = n-1; i>=0; i--) {
        arr[i].print();
    }
    return 0;
}