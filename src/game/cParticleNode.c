#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_002d51cc(void *self) { return 1; }


typedef s32 VFn10(void **);
void func_002d51d4(void **self) {
    VCALL(self, 0x10, VFn10)(self);
}
