#include <stdio.h>

// fungsi perumah utama c, semua kod c dalam kurungan dia.
int main() {

  // 1. ini sewa petak RAM, untuk masukkan umur (DEKLARASI).
  int umur = 0;

  // 2. ambil input (mendengar).
  printf("masukkan umur anda: ");
  scanf("%d", &umur);

  // 3. buat simpang berbilang kanak2, remaja, dewasa.
  if (umur <= 13) {
    printf("Kanak-kanak, belajar basuh berak dahulu!\n");
  } else if (umur <= 17) {
    printf("Remaja, belum cukup umur :(\n");
  } else {
    printf("Tahniah! Anda Dewasa, Baligh dan layak mengundi. :)\n");
  }

  // 4. tamat tutup program.
  return 0;
}
