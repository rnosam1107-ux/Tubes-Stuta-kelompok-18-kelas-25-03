#ifndef PARENT_H
#define PARENT_H
#include <string>
using namespace std;
struct infotypeParent { string idArea, namaArea, lokasi; int kapasitas, tarifPerJam; };
typedef struct elemenParent *addressParent;
struct elemenParent { infotypeParent info; addressParent next; };
struct ListParent { addressParent head; };
void createListParent(ListParent &LP);
addressParent findParent(ListParent LP, string idArea);
bool insertParent(ListParent &LP, infotypeParent data);
void showAllParent(ListParent LP);
#endif
