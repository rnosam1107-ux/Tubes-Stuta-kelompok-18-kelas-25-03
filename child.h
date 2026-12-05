#ifndef CHILD_H
#define CHILD_H
#include <string>
using namespace std;
struct infotypeChild { string nomorPlat, namaPemilik, jenisKendaraan, merek; int tahun; };
typedef struct elemenChild *addressChild;
struct elemenChild { infotypeChild info; addressChild next; };
struct ListChild { addressChild head; };
void createListChild(ListChild &LC);
addressChild findChild(ListChild LC, string nomorPlat);
bool insertChild(ListChild &LC, infotypeChild data);
void showAllChild(ListChild LC);
#endif
