#include "structures.h"

bool addPointXY(PointList *l, unsigned int x, unsigned int y, unsigned int z){
    if(l->i>l->m)return 1;
    l->l[l->i].x = x;
    l->l[l->i].y = y;
    l->l[l->i].z = z;
    l->i++;
    return 0;
}
