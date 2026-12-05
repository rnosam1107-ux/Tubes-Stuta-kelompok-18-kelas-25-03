#include <iostream>
#include "relation.h"
using namespace std;
void createListRelation(ListRelation &LR){ LR.head=nullptr; }
bool isRelated(ListRelation LR,string idArea,string nomorPlat){
    for(addressRelation R=LR.head;R!=nullptr;R=R->next)
        if(R->parent->info.idArea==idArea && R->child->info.nomorPlat==nomorPlat) return true;
    return false;
}
bool insertRelation(ListRelation &LR,ListParent LP,ListChild LC,infotypeRelation data,string idArea,string nomorPlat){
    addressParent P=findParent(LP,idArea); addressChild C=findChild(LC,nomorPlat);
    if(P==nullptr){ cout<<"Area parkir tidak ditemukan.\n"; return false; }
    if(C==nullptr){ cout<<"Kendaraan tidak ditemukan.\n"; return false; }
    if(isRelated(LR,idArea,nomorPlat)){ cout<<"Pasangan area dan kendaraan sudah tercatat.\n"; return false; }
    addressRelation R=new elemenRelation; R->info=data; R->parent=P; R->child=C;
    R->next=LR.head; LR.head=R; // Sisip di awal list relasi, sesuai rancangan Progress 1.
    cout<<"Relasi/transaksi berhasil ditambahkan.\n"; return true;
}
void showAllRelation(ListRelation LR){
    if(LR.head==nullptr){ cout<<"Belum ada transaksi.\n"; return; }
    for(addressRelation R=LR.head;R!=nullptr;R=R->next)
        cout<<"Transaksi: "<<R->info.idTransaksi<<" | Area: "<<R->parent->info.namaArea
            <<" | Plat: "<<R->child->info.nomorPlat<<" | Tanggal: "<<R->info.tanggal
            <<" | Jumlah durasi: "<<R->info.durasi<<" jam | Biaya: Rp"<<R->info.totalBiaya
            <<" | Status: "<<R->info.status<<'\n';
}
