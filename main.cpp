#include <iostream>
#include <limits>
#include "parent.h"
#include "child.h"
#include "relation.h"
using namespace std;
void clearLine(){ cin.clear(); cin.ignore(numeric_limits<streamsize>::max(),'\n'); }
string readText(string label){ string s; cout<<label; getline(cin,s); return s; }
int readInt(string label,int min=0){ int n; while(true){ cout<<label; if(cin>>n && n>=min){clearLine();return n;} cout<<"Masukkan angka minimal "<<min<<".\n";clearLine(); } }
void addParent(ListParent &LP){
    infotypeParent x; cout<<"\n-- Tambah Area Parkir --\n";
    x.idArea=readText("ID area: "); x.namaArea=readText("Nama area: "); x.lokasi=readText("Lokasi: ");
    x.kapasitas=readInt("Kapasitas: ",1); x.tarifPerJam=readInt("Tarif per jam: ",0); insertParent(LP,x);
}
void addChild(ListChild &LC){
    infotypeChild x; cout<<"\n-- Tambah Kendaraan --\n";
    x.nomorPlat=readText("Nomor plat: "); x.namaPemilik=readText("Nama pemilik: ");
    x.jenisKendaraan=readText("Jenis kendaraan: "); x.merek=readText("Merek: "); x.tahun=readInt("Tahun: ",1900); insertChild(LC,x);
}
void addRelation(ListRelation &LR,ListParent LP,ListChild LC){
    infotypeRelation x; cout<<"\n-- Tambah Transaksi Parkir --\n";
    x.idTransaksi=readText("ID transaksi: "); string id=readText("ID area: "); string plat=readText("Nomor plat: ");
    x.tanggal=readText("Tanggal: "); x.jamMasuk=readText("Jam masuk: "); x.jamKeluar=readText("Jam keluar: ");
    x.durasi=readInt("Durasi (jam): ",0); x.totalBiaya=readInt("Total biaya: ",0); x.status=readText("Status: ");
    insertRelation(LR,LP,LC,x,id,plat);
}
int main(){
    ListParent LP; ListChild LC; ListRelation LR;
    createListParent(LP); createListChild(LC); createListRelation(LR);
    int pilih=-1;
    do{
        cout<<"\n===== SMARTPARK NEXUS | PROGRESS 1 =====\n"
            <<"1. Insert Parent (Area Parkir)\n2. Insert Child (Kendaraan)\n"
            <<"3. Insert Relation (Transaksi)\n4. Find Parent\n5. Find Child\n"
            <<"6. Find apakah Parent dan Child berelasi\n7. Show semua Parent\n"
            <<"8. Show semua Child\n9. Show semua Relation (pemeriksaan)\n0. Keluar\nPilih: ";
        if(!(cin>>pilih)){ cout<<"Masukkan angka.\n"; clearLine(); pilih=-1; continue; } clearLine();
        if(pilih==1) addParent(LP);
        else if(pilih==2) addChild(LC);
        else if(pilih==3) addRelation(LR,LP,LC);
        else if(pilih==4){ string id=readText("ID area yang dicari: "); addressParent P=findParent(LP,id); if(P) cout<<"Ditemukan: "<<P->info.namaArea<<'\n'; else cout<<"Area tidak ditemukan.\n"; }
        else if(pilih==5){ string p=readText("Nomor plat yang dicari: "); addressChild C=findChild(LC,p); if(C) cout<<"Ditemukan: "<<C->info.namaPemilik<<'\n'; else cout<<"Kendaraan tidak ditemukan.\n"; }
        else if(pilih==6){ string id=readText("ID area: "); string p=readText("Nomor plat: "); cout<<(isRelated(LR,id,p)?"Keduanya memiliki relasi.\n":"Relasi tidak ditemukan.\n"); }
        else if(pilih==7) showAllParent(LP);
        else if(pilih==8) showAllChild(LC);
        else if(pilih==9) showAllRelation(LR);
        else if(pilih!=0) cout<<"Menu tidak tersedia.\n";
    }while(pilih!=0);
    // Bebaskan node relasi dahulu, kemudian Parent dan Child.
    while(LR.head){ addressRelation R=LR.head; LR.head=R->next; delete R; }
    while(LP.head){ addressParent P=LP.head; LP.head=P->next; delete P; }
    while(LC.head){ addressChild C=LC.head; LC.head=C->next; delete C; }
    cout<<"Program selesai.\n"; return 0;
}
