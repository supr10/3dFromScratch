#ifndef STRUCTURES_H
#define STRUCTURES_H

#define MAX(a, b)a>b?a:b

typedef struct
{
    int x, y, z;
} Point;

typedef struct 
{
    int m;        //max allowed size
    Point *l;            //actual point list
    unsigned i;          //last inputted thing's index
}PointList;


bool addPointXY(PointList*, unsigned int x, unsigned int y, unsigned int z);      //adds a point to the structure


#endif