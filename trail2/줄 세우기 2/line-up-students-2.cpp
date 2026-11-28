#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Person {
public:
    int number, height, weight;
    Person(int number, int height, int weight) {
        this->number = number;
        this->height = height;
        this->weight = weight;
    }
    
    void print() {
        cout << height << " " << weight << " " << number << endl;
    }

    bool operator<(Person& other) {
        if(height != other.height) return height < other.height;
        return weight > other.weight;
    }
};

int main() {
    // Please write your code here.
    int n;
    cin>> n;

    vector<Person> arr;
    for(int i = 0; i<n; i++) {
        int height, weight;
        cin >> height >> weight;

        arr.push_back(Person(i+1, height, weight));
    }

    sort(arr.begin(), arr.end());

    for(int i = 0; i<n; i++) {
        arr[i].print();
    }

    return 0;
}