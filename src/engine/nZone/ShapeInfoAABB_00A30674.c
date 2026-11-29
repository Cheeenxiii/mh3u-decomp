#include "types.h"
#include "ptr.h"

typedef s32 VFn13(void **, u8 *);
void func_00a30674(u8 *self, void **arg1) {
    VCALL(arg1, 0x13, VFn13)(arg1, self + 8);
}
