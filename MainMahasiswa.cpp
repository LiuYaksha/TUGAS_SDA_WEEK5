/* File        : MainMahasiswa.cpp */
/* Deskripsi   : Main program untuk ADT Linked List Mahasiswa */
/*               Tantangan Penggunaan Single Linked List */
/* Dibuat oleh : Mahasiswa */

#include "mahasiswa.h"

int main()
{
    /* Kamus Lokal */
    ListMhs L1, L2;
    int jumlah;

    printf("=== PROGRAM LINKED LIST MAHASISWA ===\n\n");

    /* Langkah 1 & 2: Buat List L1 dan L2 */
    printf("Langkah 1: Membuat List L1 dan L2\n");
    CreateListMhs(&L1);
    CreateListMhs(&L2);
    printf("L1 dan L2 telah dibuat.\n\n");

    /* Langkah 3: Isikan sejumlah elemen ke L1, terurut ascending berdasarkan Nama */
    printf("Langkah 3: Mengisi elemen ke L1 (terurut ascending otomatis)\n");
    InsertSorted(&L1, "Rizky", 85.0);
    InsertSorted(&L1, "Andi", 72.5);
    InsertSorted(&L1, "Cahya", 90.0);
    InsertSorted(&L1, "Budi", 65.0);
    InsertSorted(&L1, "Dewi", 78.0);
    InsertSorted(&L1, "Eka", 55.5);
    InsertSorted(&L1, "Fani", 92.0);
    InsertSorted(&L1, "Gita", 68.0);
    InsertSorted(&L1, "Andi", 88.0);   // duplikat nama "Andi" dengan nilai berbeda
    InsertSorted(&L1, "Cahya", 75.0);  // duplikat nama "Cahya" dengan nilai berbeda
    printf("Elemen berhasil dimasukkan ke L1.\n\n");

    /* Langkah 4: Tampilkan isi L1 ascending */
    printf("Langkah 4: Isi List L1 (Ascending berdasarkan Nama)\n");
    PrintListMhs(L1);
    printf("\n");

    /* Langkah 5: Tampilkan isi L1 descending */
    printf("Langkah 5: Isi List L1 (Descending berdasarkan Nama)\n");
    PrintListMhsDescending(L1);
    printf("\n");

    /* Langkah 6: Hitung jumlah elemen */
    printf("Langkah 6: Hitung jumlah elemen\n");
    jumlah = NbElmtMhs(L1);
    printf("Jumlah mahasiswa pada L1: %d\n\n", jumlah);

    /* Langkah 7: Copy elemen L1 yang nilainya > 70 ke L2 */
    printf("Langkah 7: Copy elemen L1 dengan Nilai > 70 ke L2\n");
    CopyFiltered(L1, &L2, 70.0);
    printf("Elemen berhasil di-copy ke L2.\n\n");

    /* Langkah 8: Tampilkan isi L2 */
    printf("Langkah 8: Isi List L2 (Nilai > 70)\n");
    PrintListMhs(L2);
    printf("\n");

    /* Langkah 9: Hapus duplikat nama di L2 */
    printf("Langkah 9: Hapus duplikat nama pada L2\n");
    RemoveDuplicates(&L2);
    printf("Duplikat telah dihapus.\n\n");

    /* Langkah 10: Tampilkan elemen L2 yang baru */
    printf("Langkah 10: Isi List L2 setelah hapus duplikat\n");
    PrintListMhs(L2);
    printf("\n");

    /* Langkah 11: Hapus L1 dan L2 */
    printf("Langkah 11: Hapus List L1 dan L2\n");
    DelAllMhs(&L1);
    DelAllMhs(&L2);
    printf("L1 setelah dihapus: ");
    if (ListMhsEmpty(L1)) printf("List Kosong\n");
    printf("L2 setelah dihapus: ");
    if (ListMhsEmpty(L2)) printf("List Kosong\n");
    printf("\n");

    printf("=== PROGRAM SELESAI ===\n");

    return 0;
}
