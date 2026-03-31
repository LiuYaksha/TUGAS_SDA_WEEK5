/* File        : liststatis.c */
/* Deskripsi   : Body ADT List Statis */
/* Dilengkapi oleh : Mahasiswa */

#include "liststatis.h"

/**** Predikat untuk test keadaan LIST ****/
boolean isListEmpty(List L){
    return (First(L) == Nil);
}

/**** Konstruktor List Kosong ****/
void CreateList(List *L){
    First(*L) = Nil;

    /* inisialisasi semua elemen array */
    for(int i=0;i<MaxEl;i++){
        L->A[i].next = Nil;
        L->A[i].info = 0;
    }
}

/**** Manajemen Elemen (Alokasi dari array kosong) ****/
address Alokasi(List *L, infotype X){
    address P = Nil;

    /* Cari slot kosong di array */
    /* Slot kosong: next == Nil DAN bukan First DAN bukan bagian dari list */
    for(int i=0;i<MaxEl;i++){
        /* Cek apakah slot i sedang digunakan dalam list */
        boolean inUse = false;
        address curr = First(*L);
        while(curr != Nil){
            if(curr == i){
                inUse = true;
                break;
            }
            curr = L->A[curr].next;
        }
        if(!inUse){
            P = i;
            L->A[i].info = X;
            L->A[i].next = Nil;
            break;
        }
    }

    return P;
}

void DeAlokasi(List *L, address P){
    L->A[P].next = Nil;
    L->A[P].info = 0;
}

/**** Search ****/
address Search(List L, infotype X){
    address P = First(L);

    while(P != Nil){
        if(L.A[P].info == X){
            return P;
        }
        P = L.A[P].next;
    }

    return Nil;
}

/**** INSERT BERDASARKAN NILAI ****/

void InsVFirst(List *L, infotype X){
    address P = Alokasi(L,X);

    if(P != Nil){
        InsertFirst(L,P);
    }
}

void InsVLast(List *L, infotype X){
    address P = Alokasi(L,X);

    if(P != Nil){
        InsertLast(L,P);
    }
}

/**** DELETE BERDASARKAN NILAI ****/

void DelVFirst(List *L, infotype *X){
    address P;

    DelFirst(L,&P);
    *X = L->A[P].info;
    DeAlokasi(L,P);
}

void DelVLast(List *L, infotype *X){
    address P;

    DelLast(L,&P);
    *X = L->A[P].info;
    DeAlokasi(L,P);
}

/**** INSERT BERDASARKAN ADDRESS ****/

void InsertFirst(List *L, address P){
    L->A[P].next = First(*L);
    First(*L) = P;
}

void InsertAfter(List *L, address P, address Prec){
    L->A[P].next = L->A[Prec].next;
    L->A[Prec].next = P;
}

void InsertLast(List *L, address P){
    if(isListEmpty(*L)){
        InsertFirst(L,P);
    } else {
        address Last = First(*L);
        while(L->A[Last].next != Nil){
            Last = L->A[Last].next;
        }
        L->A[Last].next = P;
    }
}

/**** DELETE BERDASARKAN ADDRESS ****/

void DelFirst(List *L, address *P){
    *P = First(*L);
    First(*L) = L->A[*P].next;
}

void DelP(List *L, infotype X){
    address P, Prec;
    boolean found = false;

    P = First(*L);
    Prec = Nil;
    while(P != Nil && !found){
        if(L->A[P].info == X){
            found = true;
        } else {
            Prec = P;
            P = L->A[P].next;
        }
    }

    if(found){
        if(Prec == Nil){ /* elemen pertama */
            DelFirst(L, &P);
        } else {
            L->A[Prec].next = L->A[P].next;
        }
        DeAlokasi(L, P);
    }
}

void DelLast(List *L, address *P){
    if(L->A[First(*L)].next == Nil){ /* hanya 1 elemen */
        DelFirst(L, P);
    } else {
        address Prec = Nil;
        *P = First(*L);
        while(L->A[*P].next != Nil){
            Prec = *P;
            *P = L->A[*P].next;
        }
        L->A[Prec].next = Nil;
    }
}

void DelAfter(List *L, address *Pdel, address Prec){
    *Pdel = L->A[Prec].next;
    if(*Pdel != Nil){
        L->A[Prec].next = L->A[*Pdel].next;
    }
}

/**** PROSES SEMUA ELEMEN LIST ****/
void PrintInfo(List L){
    if(isListEmpty(L)){
        printf("List Kosong\n");
    } else {
        address P = First(L);
        printf("{");
        while(P != Nil){
            printf("%d", L.A[P].info);
            if(L.A[P].next != Nil){
                printf(", ");
            }
            P = L.A[P].next;
        }
        printf("}\n");
    }
}

int NbElmt(List L){
    int count = 0;
    address P = First(L);
    while(P != Nil){
        count++;
        P = L.A[P].next;
    }
    return count;
}

infotype Max(List L){
    infotype maxVal = L.A[First(L)].info;
    address P = L.A[First(L)].next;
    while(P != Nil){
        if(L.A[P].info > maxVal){
            maxVal = L.A[P].info;
        }
        P = L.A[P].next;
    }
    return maxVal;
}
