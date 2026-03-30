#include <stdio.h>
#include "warcaby.h"

void wyswietl_szachownice(int szachownica[SIZE][SIZE]){
    for(int i=0;i<SIZE;i++){
        for(int j=0;j<SIZE;j++){
            printf("%d ",szachownica[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}
void ustawienie_poczatkowe(int *szachownica){
    for(int i=0;i<SIZE;i++){
        for(int j=0;j<SIZE;j++){
            int *pole=szachownica + ((i*SIZE)+j);
            if (i<4){
                if (i%2==0 && j%2!=0){
                    *pole=1;
                }
                else if (i%2!=0 && j%2==0)
                {   
                    *pole=1;
                }
            }
            else if(i>5){
                if (i%2==0 && j%2!=0){
                    *pole=2;
                }
                else if (i%2!=0 && j%2==0)
                {   
                    *pole=2;
                }
            }
        }
    }
    printf("\n");
}
int czy_mozliwy_jakikolwiek_ruch(int *szachownica, int gracz){
    int kierunek;
    if (gracz==1){
        kierunek=1;
    }
    else{
        kierunek=-1;
    }
    for(int i=0;i<SIZE;i++){
        for(int j=0;j<SIZE;j++){
            int *pole=szachownica+((i*SIZE)+j);
            if (*pole==gracz){
                int ruch_i=i+kierunek;
                if (j>0){
                    if (*(pole+(kierunek*SIZE)-1)==0){
                        return 1;
                    }
                if (j<SIZE-1){
                    if (*(pole+(kierunek*SIZE)+1)==0){
                        return 1;
                    }
                }
                }
            }
        }
    }
    return 0;
}
int czy_mozliwy_ruch(int *szachownica,int gracz, int z_i, int z_j, int do_i, int do_j){
    int kierunek;
    if (gracz==1){
        kierunek=1;
    }
    else{
        kierunek=-1;
    }
    int *pole=szachownica+((z_i*SIZE)+z_j);
    if (*pole==gracz){
        int ruch_i=z_i+kierunek;
        if (ruch_i==do_i){
            if(z_j==do_j-1 || z_j==do_j+1){
                if (*(szachownica+(do_i*SIZE)+do_j)==0){
                    return 1;
                }
            }
        }
    }
    return 0;
}
void ruch(int *szachownica,int gracz, int z_i, int z_j, int do_i, int do_j){
    if (czy_mozliwy_ruch(szachownica,gracz,z_i,z_j,do_i,do_j)==1){
        int *pozycja_pocz=(szachownica+(z_i*SIZE)+z_j);
        int *pozycja_doc=(szachownica+(do_i*SIZE)+do_j);
        *pozycja_pocz=0;
        *pozycja_doc=gracz;
        printf("Zrobiono ruch \n");
    }
    else{
        printf("Nie można zrobic ruchu \n");
    }
}
void bicie(int *szachownica,int gracz, int z_i, int z_j, int do_i, int do_j){
    int kierunek;
    if (gracz==1){
        kierunek=1;
    }
    else{
        kierunek=-1;
    }
    int kierunek_bicia;
    if(do_j>z_j){
        kierunek_bicia=1;
    }
    else{
        kierunek_bicia=-1;
    }
    int *pionek=szachownica+((z_i*SIZE)+z_j);
    int *bicie=szachownica+((do_i*SIZE)+do_j);
    int *cel=szachownica+((do_i+kierunek)*SIZE+(do_j+kierunek_bicia));
    if ((do_i+kierunek<10) && (do_j+kierunek_bicia>=0) && (do_i+kierunek>=0) && (do_j+kierunek_bicia<10)){
        if (*pionek==gracz && *bicie!=0 && *bicie!=gracz && *cel==0){
            *pionek=0;
            *bicie=0;
            *cel=gracz;
            printf("Dokonano bicia\n");
            return;
        }
    }
    printf("Nie mozna wykonac bicia\n");
    return;
}




