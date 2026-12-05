#include <iostream>
#include "child.h"
using namespace std;
void createListChild(ListChild &LC) { LC.head=nullptr; }
addressChild findChild(ListChild LC,string nomorPlat) {
    addressChild P=LC.head;
    while(P!=nullptr){ if(P->info.nomorPlat==nomorPlat) return P; P=P->next; }
    return nullptr;
}
bool insertChild(ListChild &LC,infotypeChild data) {
    if(findChild(LC,data.nomorPlat)!=nullptr){ cout<<"Nomor plat sudah terdaftar.\n"; return false; }
    addressChild P=new elemenChild; P->info=data; P->next=nullptr;
    if(LC.head==nullptr) LC.head=P;
    else { addressChild Q=LC.head; while(Q->next!=nullptr) Q=Q->next; Q->next=P; }
    cout<<"Data kendaraan berhasil ditambahkan.\n"; return true;
}
void showAllChild(ListChild LC) {
    if(LC.head==nullptr){ cout<<"Belum ada data kendaraan.\n"; return; }
    for(addressChild P=LC.head;P!=nullptr;P=P->next)
        cout<<"Plat: "<<P->info.nomorPlat<<" | Pemilik: "<<P->info.namaPemilik
            <<" | Jenis: "<<P->info.jenisKendaraan<<" | Merek: "<<P->info.merek
            <<" | Tahun: "<<P->info.tahun<<'\n';
}
