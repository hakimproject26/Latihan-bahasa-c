#include <stdio.h>

// fungsi perumah utama c, semua kod c dalam kurungan dia.
int main() {

  // 1. ini sewa petak RAM, untuk masukkan umur (DEKLARASI).
  int umur = 0;

  // 2. ambil input (mendengar).
  printf("masukkan umur anda: ");
  scanf("%d", &umur);

  // 3. buat simpang
  if (umur >= 18) {
    printf("Anda layak mengundi!\n");
  } else {
    printf("Maaf, anda masih belum cukup umur untuk mengundi.\n");
  }

  // 4. tamat tutup program.
  return 0;
}
