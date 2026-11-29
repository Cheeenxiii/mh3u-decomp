#include "types.h"
#include "ptr.h"

typedef s32 VFn18(void **, u8 *);
void func_00a32484(u8 *self, void **arg1) {
    VCALL(arg1, 0x18, VFn18)(arg1, self + 8);
}
