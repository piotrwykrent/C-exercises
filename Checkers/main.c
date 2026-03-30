#include <stdio.h>
#include "warcaby.h"


int main(){
    printf("Warcaby\n");
    int szachownica[SIZE][SIZE]={0};
    int gracz=2;
    wyswietl_szachownice(szachownica);
    //biale to 1, czarne to 2
    ustawienie_poczatkowe((int *)szachownica);
    wyswietl_szachownice(szachownica);
    int czy = czy_mozliwy_jakikolwiek_ruch((int *)szachownica, gracz);
    if (czy==1) printf("Mozna zrobic ruch\n");
    else printf("Nie mozna zrobic ruchu\n");
    czy_mozliwy_ruch((int *)szachownica, 1, 3, 2, 4, 3);
    ruch((int *)szachownica, 1, 3, 2, 4, 3);
    czy_mozliwy_ruch((int *)szachownica, 2, 6, 5, 5, 4);
    ruch((int *)szachownica, 2, 6, 5, 5, 4);
    wyswietl_szachownice(szachownica);
    bicie((int *)szachownica, 1, 4, 3, 5, 4);
    wyswietl_szachownice(szachownica);

    return 0;
}