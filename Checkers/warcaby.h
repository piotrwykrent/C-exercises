#ifndef WARCABY_H
#define WARCABY_H
#define SIZE 10

void wyswietl_szachownice(int szachownica[SIZE][SIZE]);
void ustawienie_poczatkowe(int *szachownica);
int czy_mozliwy_jakikolwiek_ruch(int *szachownica,int gracz);
int czy_mozliwy_ruch(int *szachownica,int gracz, int z_i, int z_j, int do_i, int do_j);
void ruch(int *szachownica,int gracz, int z_i, int z_j, int do_i, int do_j);
void bicie(int *szachownica,int gracz, int z_i, int z_j, int do_i, int do_j);
#endif
