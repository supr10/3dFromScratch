#ifndef ADD_SHAPE_H
#define ADD_SHAPE_H

#include "structures.h"

bool addLineV(PointList* p, unsigned int x, unsigned int y, unsigned int z, unsigned int v);
bool addLineH(PointList* p, unsigned int x, unsigned int y, unsigned int z, unsigned int v);
bool addLineS(PointList *p, unsigned int x, unsigned int y, unsigned int z, unsigned int v);

bool addCube(PointList *p, unsigned int x, unsigned int y, unsigned int z, unsigned int s);

#endif