#include <stdio.h>

// fungsi perumah utama c, semua kod c dalam kurungan dia.
int main() {

  int Pilihan = 0; // untuk declare integer yg kau namakan.

  // ini untuk jadikan menu appear di first start.
  printf("---MENU RESTORAN HAKIM TANDOORI---");
  printf("1. Nasi Lemak\n");
  printf("2. Mee Goreng\n");
  printf("3. Teh tarik\n");
  printf("Sila pilih menu anda: ");
  scanf("%d", &Pilihan); // untuk dengar input user. &Pilihan beritahu untuk
                         // appearkan pilihan yagn kita dah code.

  switch (Pilihan) {
  case 1:
    printf("Nasi lemka RM 5\n");
    break; // ini untk hentikan proses bila dah mula.
  case 2:
    printf("Mee Goreng RM 4\n");
    break;
  case 3:
    printf("Teh tarik RM 2\n");
    break;
  default: // kalau xdak case sepadan.
    printf("Pilihan tiada dalam Menu\n");
    break;
  }

  // tamat tutup program.
  return 0;
}

// code ni kita belajar switch case.
