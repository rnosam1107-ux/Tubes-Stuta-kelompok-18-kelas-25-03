#include <iostream>
#include "parent.h"
using namespace std;
void createListParent(ListParent &LP) { LP.head = nullptr; }
addressParent findParent(ListParent LP, string idArea) {
    addressParent P=LP.head;
    while(P!=nullptr){ if(P->info.idArea==idArea) return P; P=P->next; }
    return nullptr;
}
bool insertParent(ListParent &LP, infotypeParent data) {
    if(findParent(LP,data.idArea)!=nullptr){ cout<<"ID area sudah terdaftar.\n"; return false; }
    addressParent P=new elemenParent; P->info=data; P->next=nullptr;
    if(LP.head==nullptr) LP.head=P;
    else { addressParent Q=LP.head; while(Q->next!=nullptr) Q=Q->next; Q->next=P; }
    cout<<"Data area parkir berhasil ditambahkan.\n"; return true;
}
void showAllParent(ListParent LP) {
    if(LP.head==nullptr){ cout<<"Belum ada data area parkir.\n"; return; }
    for(addressParent P=LP.head; P!=nullptr; P=P->next){
        cout<<"ID Area: "<<P->info.idArea<<" | Nama: "<<P->info.namaArea
            <<" | Lokasi: "<<P->info.lokasi<<" | Kapasitas: "<<P->info.kapasitas
            <<" | Tarif/jam: Rp"<<P->info.tarifPerJam<<'\n';
    }
}
