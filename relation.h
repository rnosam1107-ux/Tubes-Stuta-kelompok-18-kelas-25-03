#ifndef RELATION_H
#define RELATION_H
#include <string>
#include "parent.h"
#include "child.h"
using namespace std;
struct infotypeRelation { string idTransaksi, tanggal, jamMasuk, jamKeluar, status; int durasi, totalBiaya; };
typedef struct elemenRelation *addressRelation;
struct elemenRelation { infotypeRelation info; addressParent parent; addressChild child; addressRelation next; };
struct ListRelation { addressRelation head; };
void createListRelation(ListRelation &LR);
bool isRelated(ListRelation LR,string idArea,string nomorPlat);
bool insertRelation(ListRelation &LR,ListParent LP,ListChild LC,infotypeRelation data,string idArea,string nomorPlat);
void showAllRelation(ListRelation LR);
#endif
