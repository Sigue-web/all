# include <stdio.h>

int poker[4][13];   // тараалтын дараалал (бодлогод урьдчилан өгсөн)

int is_flush() {
    int suit = -1;                      

    for (int i = 0; i < 4; i++) {       
        for (int j = 0; j < 13; j++) {  
            if (poker[i][j] < 5) {      
                if (suit == -1)
                    suit = i;           
                else if (suit != i)
                    return 0;            
            }
        }
    }
    return 1;                           
}

int main (){
    printf("%d\n", is_flush());
    return 0;
}