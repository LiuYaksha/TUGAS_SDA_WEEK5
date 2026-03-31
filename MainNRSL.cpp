/* File        : mainNRSL.cpp */
/* Deskripsi   : Driver / main program untuk ADT Non Restricted Single Linked/Linear List */
/*               Implementasi Deret Bilangan Ganjil */
/* Dibuat oleh : Ade Chandra Nugraha*/
/* Tanggal     : 25-10-2001 */
/* Diupdate oleh : Santi Sundari, 6-4-2011, hanya tdd operasi2 dasar */
/* Diupdate oleh : WW & AM, 8-3-2025, penyesuaian area body & main untuk latihan Diploma 3 */
/* Dilengkapi oleh : Mahasiswa - Implementasi Deret Bilangan Ganjil */

#include "spnrsll.h"
#include <stdio.h>

int main()
{
	/* Kamus Lokal */
		List MyList;
		infotype isi;
		address P, Prec;

	/* Program */
	printf("=== PROGRAM DERET BILANGAN GANJIL (Single Linked List) ===\n\n");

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
		P = Alokasi(9);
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
	if (!ListEmpty(MyList)) {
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
	if (!ListEmpty(MyList)) {
		DelVFirst(&MyList, &isi);
		printf("Elemen yang dihapus: %d\n", isi);
	}
	printf("List: ");
	PrintInfo(MyList);
	printf("\n");

	/* Langkah 10: Delete All */
	printf("Langkah 10: DelAll\n");
	DelAll(&MyList);
	printf("List setelah DelAll: ");
	PrintInfo(MyList);
	printf("\n");

	/* Finishing */
	printf("=== PROGRAM SELESAI ===\n");
	
	return 0;
}
