#include "ptr.h"
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt20/func_0048E8AC.cpp
extern P(void) data_00b6c148[];
extern void **MtArray_dtor_0087169c(void **);
void **sCollision_Collider_dtor_0018d7c0(void **self) {
    void **p = self;
    *p++ = data_00b6c148;
    return MtArray_dtor_0087169c(p) - 1;
}
