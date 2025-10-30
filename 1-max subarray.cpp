#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;
        vector<int> A(N);
        for (int i = 0; i < N; ++i) {
            cin >> A[i];
        }

        vector<int> result;

        for (int i = 0; i < N; ++i) {
            int current_max = A[i];
            for (int j = i; j < N; ++j) {
                if (j == i) {
                    current_max = A[i];
                } else {
                    if (A[j] > current_max) {
                        current_max = A[j];
                    }
                }
                result.push_back(current_max);
            }
        }
        for (int k = 0; k < result.size(); ++k) {
            if (k > 0) cout << " ";
            cout << result[k];
        }
        cout << "\n";
    }

    return 0;
}
