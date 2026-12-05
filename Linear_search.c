#include <stdio.h>

int linearSearch(int dizi[], int boyut, int aranan, int *adimSayisi) {
    *adimSayisi = 0; 
    for (int i = 0; i < boyut; i++) {
        (*adimSayisi)++; 

        if (dizi[i] == aranan) {
            return i; 
        }
    }

    return -1;
}

int main() {
    int ornekDizi[] = {45, 12, 89, 34, 7, 63, 21};
    int boyut = 7; 
    int adim = 0;

    printf("Arama Yapilacak Dizi: [45, 12, 89, 34, 7, 63, 21]\n");
    printf("--------------------------------------------------\n");

    int hedef1 = 45;
    int sonuc1 = linearSearch(ornekDizi, boyut, hedef1, &adim);
    printf("Test 1 (Aranan: %d) -> Indeks: %d, Adim Sayisi: %d\n", hedef1, sonuc1, adim);

    int hedef2 = 63;
    int sonuc2 = linearSearch(ornekDizi, boyut, hedef2, &adim);
    printf("Test 2 (Aranan: %d) -> Indeks: %d, Adim Sayisi: %d\n", hedef2, sonuc2, adim);

    int hedef3 = 99;
    int sonuc3 = linearSearch(ornekDizi, boyut, hedef3, &adim);
    printf("Test 3 (Aranan: %d) -> Indeks: %d (Bulunamadi), Adim Sayisi: %d\n", hedef3, sonuc3, adim);

    return 0;
}