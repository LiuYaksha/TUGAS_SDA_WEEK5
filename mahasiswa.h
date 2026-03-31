/* File        : mahasiswa.h */
/* Deskripsi   : ADT Linked List Mahasiswa (Nama, Nilai UTS SDA) */
/* Dibuat oleh : Mahasiswa */

#ifndef mahasiswa_H
#define mahasiswa_H
#include "boolean.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define Nil NULL
#define MAX_NAME 50

#define Info(P) (P)->info
#define Nama(P) (P)->info.nama
#define Nilai(P) (P)->info.nilaiUTS
#define Next(P) (P)->next
#define First(L) (L).First

/* Tipe data info untuk Mahasiswa */
typedef struct {
    char nama[MAX_NAME];
    float nilaiUTS;
} infoMhs;

typedef struct tElmtMhs *addressMhs;
typedef struct tElmtMhs {
    infoMhs info;
    addressMhs next;
} ElmtMhs;

typedef struct {
    addressMhs First;
} ListMhs;

/*********** PROTOTYPE ****************/

/**** Constructor ****/
void CreateListMhs(ListMhs *L);
/* IS : L sembarang */
/* FS : Terbentuk List Kosong */

/**** Destructor ****/
void DelAllMhs(ListMhs *L);
/* Delete semua elemen list dan alamat elemen di dealokasi */

/**** Validator ****/
boolean ListMhsEmpty(ListMhs L);
/* Mengirim true jika List Kosong */

/**** Manajemen Memory ****/
addressMhs AlokasiMhs(char nama[], float nilai);
/* Mengirimkan address hasil alokasi sebuah elemen mahasiswa */

void DeAlokasiMhs(addressMhs P);
/* Melakukan dealokasi address P */

/**** Get/Set - Insert ****/
void InsertSorted(ListMhs *L, char nama[], float nilai);
/* IS : L mungkin kosong */
/* FS : Elemen baru dimasukkan ke posisi yang tepat agar list terurut ascending berdasarkan nama */

/**** PrintObject ****/
void PrintListMhs(ListMhs L);
/* Menampilkan semua elemen list (Nama, Nilai UTS SDA) ascending */

void PrintListMhsDescending(ListMhs L);
/* Menampilkan semua elemen list (Nama, Nilai UTS SDA) descending */

/**** Operasi Tambahan ****/
int NbElmtMhs(ListMhs L);
/* Mengirimkan jumlah elemen list */

void CopyFiltered(ListMhs L1, ListMhs *L2, float minNilai);
/* Copy elemen dari L1 ke L2 yang nilainya > minNilai, tetap terurut ascending */

void RemoveDuplicates(ListMhs *L);
/* Hapus elemen duplikat berdasarkan nama (pertahankan yang pertama) */

#endif
