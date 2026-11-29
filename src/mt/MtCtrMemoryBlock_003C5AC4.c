#include "ptr.h"
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt20/func_0048E8AC.cpp
extern P(void) data_00b58b8c[];
extern void **MtNetUniqueId_dtor_002ca66c(void **);
void **MtCtrMemoryBlock_vf8(void **self) {
    void **p = self;
    *((p += 65) - 65) = data_00b58b8c;
    return MtNetUniqueId_dtor_002ca66c(p) - 65;
}
