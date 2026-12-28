/*
 * 03_vectors.cpp
 * Topics: STL vector, sort, find, range-based for loop
 */
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void printVector(const vector<int> &v) {
    for (int x : v) cout << x << " ";
    cout << endl;
}

int main() {
    vector<int> marks = {78, 45, 92, 60, 85};
    marks.push_back(71);   // vectors can grow, unlike fixed C arrays

    cout << "Marks: ";
    printVector(marks);

    sort(marks.begin(), marks.end());
    cout << "Sorted: ";
    printVector(marks);

    cout << "Highest: " << *max_element(marks.begin(), marks.end()) << endl;
    cout << "Lowest:  " << *min_element(marks.begin(), marks.end()) << endl;

    int key = 92;
    auto it = find(marks.begin(), marks.end(), key);
    if (it != marks.end()) {
        cout << key << " found at index " << (it - marks.begin()) << endl;
    } else {
        cout << key << " not found" << endl;
    }
    return 0;
}
