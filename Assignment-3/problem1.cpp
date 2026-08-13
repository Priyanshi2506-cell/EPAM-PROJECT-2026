#include <iostream>
using namespace std;

int main() {
    int n;
    long long budget;

    cin >> n >> budget;

    vector<long long> scholarship(n);

    for (int i = 0; i < n; i++) {
        cin >> scholarship[i];
    }

    sort(scholarship.begin(), scholarship.end());

    int count = 0;

    for (int i = 0; i < n; i++) {
        if (scholarship[i] <= budget) {
            budget -= scholarship[i];
            count++;
        } else {
            break;
        }
    }

    cout << count << endl;

    return 0;
}