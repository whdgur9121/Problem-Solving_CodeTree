#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Person {
public:
    string name;
    int height;
    double weight;

    Person(string name, int height, double weight) {
        this->name = name;
        this->height = height;
        this->weight = weight;
    }

    void print() {
        cout << name << " " << height << " " << weight << endl;
    }
};

bool comHeight(Person& A, Person& B) {
    return A.height > B.height;
}

bool comName(Person& A, Person& B) {
    return A.name < B.name;
}

int main() {
    // Please write your code here.
    cout << fixed;
    cout.precision(1);

    int n = 5;
    vector<Person> arr;

    for(int i = 0; i<n; i++) {
        string name;
        int height;
        double weight;

        cin >> name >> height >> weight;

        arr.push_back(Person(name, height, weight));
    }

    sort(arr.begin(), arr.end(), comName);
    cout << "name" << endl;
    for(int i = 0; i<n; i++) {
        arr[i].print();
    }

    sort(arr.begin(), arr.end(), comHeight);
    cout << endl << "height" << endl;
    for(int i = 0; i<n; i++) {
        arr[i].print();
    }
    return 0;
}