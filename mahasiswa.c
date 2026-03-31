/* File        : mahasiswa.c */
/* Deskripsi   : Body ADT Linked List Mahasiswa */
/* Dibuat oleh : Mahasiswa */

#include "mahasiswa.h"

/**** Constructor ****/
void CreateListMhs(ListMhs *L)
/* IS : L sembarang */
/* FS : Terbentuk List Kosong */
{
    First(*L) = Nil;
}

/**** Destructor ****/
void DelAllMhs(ListMhs *L)
/* Delete semua elemen list dan alamat elemen di dealokasi */
{
    addressMhs PDel;
    while (First(*L) != Nil)
    {
        PDel = First(*L);
        First(*L) = Next(PDel);
        DeAlokasiMhs(PDel);
    }
}

/**** Validator ****/
boolean ListMhsEmpty(ListMhs L)
/* Mengirim true jika List Kosong */
{
    return (First(L) == Nil);
}

/**** Manajemen Memory ****/
addressMhs AlokasiMhs(char nama[], float nilai)
/* Mengirimkan address hasil alokasi sebuah elemen mahasiswa */
{
    addressMhs P;
    P = (addressMhs) malloc(sizeof(ElmtMhs));
    if (P != Nil)
    {
        strcpy(Nama(P), nama);
        Nilai(P) = nilai;
        Next(P) = Nil;
    }
    return P;
}

void DeAlokasiMhs(addressMhs P)
/* Melakukan dealokasi address P */
{
    if (P != Nil)
    {
        free(P);
    }
}

/**** Get/Set - Insert Sorted (Ascending by Nama) ****/
void InsertSorted(ListMhs *L, char nama[], float nilai)
/* IS : L mungkin kosong */
/* FS : Elemen baru dimasukkan ke posisi yang tepat agar list terurut ascending berdasarkan nama */
{
    addressMhs P, Prec, Curr;

    P = AlokasiMhs(nama, nilai);
    if (P != Nil)
    {
        if (ListMhsEmpty(*L))
        {
            /* List kosong, insert sebagai elemen pertama */
            First(*L) = P;
        }
        else if (strcmp(nama, Nama(First(*L))) <= 0)
        {
            /* Insert di awal jika nama lebih kecil dari elemen pertama */
            Next(P) = First(*L);
            First(*L) = P;
        }
        else
        {
            /* Cari posisi yang tepat */
            Prec = First(*L);
            Curr = Next(Prec);
            while (Curr != Nil && strcmp(nama, Nama(Curr)) > 0)
            {
                Prec = Curr;
                Curr = Next(Curr);
            }
            /* Insert P setelah Prec */
            Next(P) = Curr;
            Next(Prec) = P;
        }
    }
}

/**** PrintObject ****/
void PrintListMhs(ListMhs L)
/* Menampilkan semua elemen list (Nama, Nilai UTS SDA) ascending */
{
    addressMhs P;

    if (ListMhsEmpty(L))
    {
        printf("List Kosong\n");
    }
    else
    {
        printf("%-5s %-30s %s\n", "No.", "Nama", "Nilai UTS SDA");
        printf("----------------------------------------------\n");
        int no = 1;
        P = First(L);
        while (P != Nil)
        {
            printf("%-5d %-30s %.1f\n", no, Nama(P), Nilai(P));
            P = Next(P);
            no++;
        }
    }
}

/* Fungsi bantu untuk print descending secara rekursif */
static void PrintDescHelper(addressMhs P, int *no)
{
    if (P == Nil)
    {
        return;
    }
    PrintDescHelper(Next(P), no);
    printf("%-5d %-30s %.1f\n", *no, Nama(P), Nilai(P));
    (*no)++;
}

void PrintListMhsDescending(ListMhs L)
/* Menampilkan semua elemen list (Nama, Nilai UTS SDA) descending */
{
    if (ListMhsEmpty(L))
    {
        printf("List Kosong\n");
    }
    else
    {
        printf("%-5s %-30s %s\n", "No.", "Nama", "Nilai UTS SDA");
        printf("----------------------------------------------\n");
        int no = 1;
        PrintDescHelper(First(L), &no);
    }
}

/**** Operasi Tambahan ****/
int NbElmtMhs(ListMhs L)
/* Mengirimkan jumlah elemen list */
{
    int count = 0;
    addressMhs P = First(L);
    while (P != Nil)
    {
        count++;
        P = Next(P);
    }
    return count;
}

void CopyFiltered(ListMhs L1, ListMhs *L2, float minNilai)
/* Copy elemen dari L1 ke L2 yang nilainya > minNilai, tetap terurut ascending */
{
    addressMhs P;

    CreateListMhs(L2);
    P = First(L1);
    while (P != Nil)
    {
        if (Nilai(P) > minNilai)
        {
            InsertSorted(L2, Nama(P), Nilai(P));
        }
        P = Next(P);
    }
}

void RemoveDuplicates(ListMhs *L)
/* Hapus elemen duplikat berdasarkan nama (pertahankan yang pertama) */
{
    addressMhs P, Q, Prec, PDel;

    if (!ListMhsEmpty(*L))
    {
        P = First(*L);
        while (P != Nil)
        {
            Prec = P;
            Q = Next(P);
            while (Q != Nil)
            {
                if (strcmp(Nama(P), Nama(Q)) == 0)
                {
                    /* Hapus Q (duplikat) */
                    PDel = Q;
                    Next(Prec) = Next(Q);
                    Q = Next(Q);
                    DeAlokasiMhs(PDel);
                }
                else
                {
                    Prec = Q;
                    Q = Next(Q);
                }
            }
            P = Next(P);
        }
    }
}
