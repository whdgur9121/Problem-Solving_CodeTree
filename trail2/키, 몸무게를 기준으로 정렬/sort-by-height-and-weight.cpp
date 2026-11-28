#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Person {
public:
    string name;
    int height, weight;

    Person(string name, int height, int weight) {
        this->name = name;
        this->height = height;
        this->weight = weight;
    }

    void print() {
        cout << name << " " << height << " " << weight << endl;
    }

    bool operator<(Person& other) {
        if(height != other.height) return height < other.height;
        return weight > other.weight;
    }
};

int main() {
    // Please write your code here.
    int n;
    cin >> n;

    vector<Person> arr;
    for(int i = 0; i<n; i++) {
        string name;
        int height, weight;
        cin >> name >> height >> weight;

        arr.push_back(Person(name, height, weight));
    }

    sort(arr.begin(), arr.end());

    for(int i = 0; i<n; i++) {
        arr[i].print();
    }
    return 0;
}