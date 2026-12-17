#include <iostream>
#include <string>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    int board[N][M] = {0};
    string temp;
    for (int i = 0; i < N; i++) {
        cin >> temp;
        for (int j = 0; j < M; j++) {
            if(temp[j] == 'W') board[i][j] = 1;
            else board[i][j] = 0;
        }
    }

    int answer1[8][8];
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            answer1[i][j] = i%2 ^ j%2;
        }
    }

    int answer2[8][8];
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            answer2[i][j] = i%2 ^ j%2 ^ 1;
        }
    }

    
    int min = 64;
    for (int k = 0; k < N-7; k++) {
        for (int l = 0; l < M-7; l++) {
            int count1 = 0;
            int count2 = 0;
            for (int i = 0; i < 8; i++) {
                for (int j = 0; j < 8; j++) {
                    count1 += board[k+i][j+l]^answer1[i][j];
                    count2 += board[k+i][j+l]^answer2[i][j];
                }
            }
            if (min > count1) min = count1;
            if (min > count2) min = count2;
        }
    }

    cout << min;    

    return 0;
}