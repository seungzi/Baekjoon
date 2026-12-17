#include <iostream>
#include <string.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    int sum[N][M];
    memset(sum, 0, sizeof(sum));

    int temp;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> temp;
            sum[i][j] += temp;
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> temp;
            sum[i][j] += temp;
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }


    return 0;
}