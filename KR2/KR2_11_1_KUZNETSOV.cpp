#include <iostream>
using namespace std;

int main() {
    int N;
    int A[20][20];

    cout << "Enter matrix size (3-20): ";
    cin >> N;

    if (N < 3 || N > 20) {
        cout << "Error";
        return 1;
    }


    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> A[i][j];
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int temp = A[i][j];
            A[i][j] = A[j][i];
            A[j][i] = temp;
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
