#include "ptr.h"
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt20/func_0048E8AC.cpp
extern P(void) data_00b6bd2c[];
extern void **sCollision_SbcInfo_ctor_0018bf68(void **);
void **sCollision_ScrColInfoCastConvex_vf0(void **self) {
    void **p = self;
    *((p += 29) - 29) = data_00b6bd2c;
    return sCollision_SbcInfo_ctor_0018bf68(p) - 29;
}
