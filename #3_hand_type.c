#include <stdio.h>
int poker[4][13];  

int solve() {
    int cnt[13] = {0};                 
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 13; j++)
            if (poker[i][j] < 5)
                cnt[j]++;

    int four = 0, three = 0, pair = 0;
    for (int j = 0; j < 13; j++) {
        if (cnt[j] == 4) four++;
        else if (cnt[j] == 3) three++;
        else if (cnt[j] == 2) pair++;
    }

    if (four)            return 7;      
    if (three && pair)   return 6;       //(3 + 2)
    if (three)           return 3;       // 
    if (pair == 2)       return 2;       //
    if (pair == 1)       return 1;       //
    return 0;                            //
}

int main(){
    printf("%d\n", solve());
    return 0;
}
