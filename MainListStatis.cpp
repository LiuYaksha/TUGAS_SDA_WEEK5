/* File        : MainListStatis.cpp */
/* Deskripsi   : Driver / main program untuk ADT List Statis */
/*               Implementasi Deret Bilangan Ganjil */
/* Dilengkapi oleh : Mahasiswa */

#include "liststatis.h"
#include <stdio.h>

int main()
{
	/* Kamus Lokal */
		List MyList;
		infotype isi;
		address P, Prec;

	/* Program */
	printf("=== PROGRAM DERET BILANGAN GANJIL (List Statis) ===\n\n");

	/* Langkah 1: Create List */
	printf("Langkah 1: Create List\n");
	CreateList (&MyList);
	printf("List setelah CreateList: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 2: Insert First (7) */
	printf("Langkah 2: InsVFirst(7)\n");
	InsVFirst(&MyList, 7);
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 3: Insert Last (11) */
	printf("Langkah 3: InsVLast(11)\n");
	InsVLast(&MyList, 11);
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 4: Insert After (9 setelah 7) */
	printf("Langkah 4: InsertAfter(9, setelah 7)\n");
	Prec = Search(MyList, 7);  // cari address elemen bernilai 7
	if (Prec != Nil) {
		P = Alokasi(&MyList, 9);
		if (P != Nil) {
			InsertAfter(&MyList, P, Prec);
		}
	}
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 5: Insert First (5) */
	printf("Langkah 5: InsVFirst(5)\n");
	InsVFirst(&MyList, 5);
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 6: Insert Last (13) */
	printf("Langkah 6: InsVLast(13)\n");
	InsVLast(&MyList, 13);
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 7: Delete Last (13) */
	printf("Langkah 7: DelVLast\n");
	if (!isListEmpty(MyList)) {
		DelVLast(&MyList, &isi);
		printf("Elemen yang dihapus: %d\n", isi);
	}
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 8: Delete Value (7) */
	printf("Langkah 8: DelP(7)\n");
	DelP(&MyList, 7);
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 9: Delete First (5) */
	printf("Langkah 9: DelVFirst\n");
	if (!isListEmpty(MyList)) {
		DelVFirst(&MyList, &isi);
		printf("Elemen yang dihapus: %d\n", isi);
	}
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 10: Delete All - hapus semua sisa elemen */
	printf("Langkah 10: Delete All\n");
	while(!isListEmpty(MyList)){
		DelVFirst(&MyList, &isi);
	}
	printf("List setelah Delete All: ");
	PrintInfo(MyList);
	printf("\n");

	/* Finishing */
	printf("=== PROGRAM SELESAI ===\n");
	
	return 0;
}
