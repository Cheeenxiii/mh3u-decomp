#include "ptr.h"
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt20/func_0048E8AC.cpp
extern P(void) data_00b71b90[];
extern void **rGUI_reset(void **);
void **func_005381d8(void **self) {
    void **p = self;
    *((p += 2) - 2) = data_00b71b90;
    return rGUI_reset(p) - 2;
}
