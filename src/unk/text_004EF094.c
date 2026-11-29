#include "ptr.h"
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt20/func_0048E8AC.cpp
extern P(void) data_00b70c1c[];
extern void **init_004f4270(void **);
void **func_004ef098(void **self) {
    void **p = self;
    *p++ = data_00b70c1c;
    return init_004f4270(p) - 1;
}
