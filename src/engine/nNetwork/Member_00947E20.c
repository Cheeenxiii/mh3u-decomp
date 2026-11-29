#include "ptr.h"
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt20/func_0048E8AC.cpp
extern P(void) data_00b763dc[];
extern void **MtNetUniqueId_dtor_002ca66c(void **);
void **dtor_00947e24(void **self) {
    void **p = self;
    *((p += 4) - 4) = data_00b763dc;
    return MtNetUniqueId_dtor_002ca66c(p) - 4;
}
