#include "add_shapes.h"


//basic shapes
bool addLineV(PointList* l, unsigned int x, unsigned int y, unsigned int z, unsigned int v){
    for(int i = 0;i<v;i++){
        if(addPointXY(l, x, y+i, z)) return 1;
    }return 0;
}

bool addLineH(PointList *l, unsigned int x, unsigned int y, unsigned int z, unsigned int v){
    for(int i = 0;i<v;i++){
        if(addPointXY(l, x+i, y, z)) return 1;
    }return 0;
}

bool addLineS(PointList *l, unsigned int x, unsigned int y, unsigned int z, unsigned int v){
    for(int i = 0;i<v;i++){
        if(addPointXY(l, x, y, z+i)) return 1;
    }return 0;
}


//more complicated shapes
bool addCube(PointList *p, unsigned int x, unsigned int y, unsigned int z, unsigned int s){
    //vertical lines first
    
    int erc = 0;

    erc = MAX(erc,addLineV(p, x, y, z, s));
    erc = MAX(erc,addLineV(p, x+s, y, z, s));
    erc = MAX(erc,addLineV(p, x, y, z+s, s));
    erc = MAX(erc,addLineV(p, x+s, y, z+s, s));

    //then horizontal lines
    erc = MAX(erc,addLineH(p, x, y, z, s));
    erc = MAX(erc,addLineH(p, x, y+s, z, s));
    erc = MAX(erc,addLineH(p, x, y, z+s, s));
    erc = MAX(erc,addLineH(p, x, y+s, z+s, s));

    //finally, stacked (Z axis) lines
    erc = MAX(erc,addLineS(p, x, y, z, s));
    erc = MAX(erc,addLineS(p, x, y+s, z, s));
    erc = MAX(erc,addLineS(p, x+s, y, z, s));
    erc = MAX(erc,addLineS(p, x+s, y+s, z, s));

    return 0;
}