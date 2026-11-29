#include "types.h"
#include "ptr.h"

typedef s32 VFn10(void **, u8 *);
void func_00a31ab4(u8 *self, void **arg1) {
    VCALL(arg1, 0x10, VFn10)(arg1, self + 8);
}
