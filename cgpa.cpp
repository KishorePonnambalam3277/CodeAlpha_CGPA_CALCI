#include <iostream>
using namespace std;

int main() {
    int n;
    float grade, sum = 0, cgpa;

    cout << "Enter number of subjects: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        cout << "Enter grade for subject " << i << ": ";
        cin >> grade;
        sum += grade;
    }

    cgpa = sum / n;

    cout << "Your CGPA is: " << cgpa << endl;

    return 0;
}