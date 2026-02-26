#include <stdio.h>

int main() {
	int kode;
	char hari[10];
	
	printf("Masukkan kode (1-7): ");
	scanf("%d", &kode);
	
	if (kode == 1) {
		printf("kode %d = senin\n", kode);
	} else if (kode == 2) {
	   	printf("kode %d = selasa\n", kode);
	}  else if (kode == 3) {
	   	printf("kode %d = rabu\n", kode);
	}  else if (kode == 4) {
		printf("kode %d = kamis\n", kode);
	}  else if (kode == 5) {
		printf("kode %d = jumat\n", kode);
	}  else if (kode == 6) {
		printf("kode %d = sabtu\n", kode);
	}  else if (kode == 7) {
		printf("kode %d = minggu\n", kode);
	}  else if (kode == 8) {
		printf("kode %d = Pilihan tidak ada\n", kode);
	}
	
	return 0;
}
