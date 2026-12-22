#include <iostream>
#include <string>
using namespace std;

int main() {
    int N;
    cin >> N;
    string str[N];
    int count = 0;
    

    for (int i = 0; i < N; i++) {
        cin >> str[i];
        int len = str[i].length();
        int flag[26] = {0};
        for (int j = 0; j < len; j++) {
            int atoi = (int)str[i][j]%97;
            if (flag[atoi] == 1 && str[i][j]!=str[i][j-1]) break;
            else if (j != len-1) flag[atoi] = 1;
            else count++;
        }
    }
    cout << count;

    return 0;
}