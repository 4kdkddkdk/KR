#include <iostream>
using namespace std;

int C(int n, int k) {
    if (k == 0 || k == n)
        return 1;
    return C(n - 1, k) + C(n - 1, k - 1);
}

int main() {
    int n, k;
    cout << "Enter n and k: ";
    cin >> n >> k;

    if (n < k || k < 1) {
        cout << "Error" << endl;
        return 1;
    }

    cout << C(n, k) << endl;
    return 0;
}
