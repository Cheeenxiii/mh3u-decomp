#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_004f09ec(void *self) { return 1; }

typedef s32 VFn10(void **);
void func_004f09d4(void **self) {
    VCALL(self, 0x10, VFn10)(self);
}

void func_004f09e0(void **self) {
    VCALL(self, 0x10, VFn10)(self);
}

