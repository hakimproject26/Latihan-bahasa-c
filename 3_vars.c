#include <stdio.h>

int main() {
  int umur;
  char nama[50];

  printf("Siapa nama anda?");
  scanf("%s", nama); // ambil input nama

  printf("Berapa umur anda?"); // ambil input umur
  scanf("%d", &umur);

  // paparan semula data ke skrin dari ambil
  printf("\nSurat Rasmi:\n");
  printf("Nama: %s\n", nama);
  printf("umur: %d tahun\n", umur);
  printf("Tahun depan, Umur %s ialah %d.\n", nama, umur + 1);

  return 0;
}
