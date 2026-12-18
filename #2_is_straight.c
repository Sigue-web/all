# include <stdio.h>
int poker[4][13];

int is_straight() {
    int hos[13]={0};

    for (int i=0; i < 4; i++)
        for (int j=0; j < 13; j++)
            if (poker[i][j] < 5)
                hos[j] = 1;
    for (int s=0; s <= 8; s++) {
        int ok=1;
        for (int k=0; k < 5; k++)
            if (!hos[s + k]) ok = 0;
        if (ok) return 1;
    }
    if (hos[9] && hos[10] && hos[11] && hos[12] && hos[0])
        return 1;

    return 0;             
}

int main(){
    printf("%d\n", is_straight());
    return 0;
}






int poker[4][13];   // тараалтын дараалал (бодлогод урьдчилан өгсөн)

int solve() {
    int cnt[13] = {0};                   // cnt[j] = j дугаар хэдэн удаа гарсан

    // 1) эхний 5 хөзрийн дугаарыг тоолно
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 13; j++)
            if (poker[i][j] < 5)
                cnt[j]++;

    // 2) хэдэн дугаар 4, 3, 2 удаа гарсныг тоолно
    int four = 0, three = 0, pair = 0;
    for (int j = 0; j < 13; j++) {
        if (cnt[j] == 4) four++;
        else if (cnt[j] == 3) three++;
        else if (cnt[j] == 2) pair++;
    }

    // 3) төрлийг тодорхойлно
    if (four)            return 7;       // 鐵支 (4 ижил)
    if (three && pair)   return 6;       // 葫蘆 (3 + 2)
    if (three)           return 3;       // 三條
    if (pair == 2)       return 2;       // 兩對
    if (pair == 1)       return 1;       // 一對
    return 0;                            // 雜牌
}