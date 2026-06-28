//Grade Calculator
#include <iostream>
using namespace std;

int main() {
    int marks;
    cin >> marks;

    if (marks >= 80)
        cout << "Grade A";
    else if (marks >= 60)
        cout << "Grade B";
    else if (marks >= 40)
        cout << "Grade C";
    else
        cout << "Fail";

    return 0;
}