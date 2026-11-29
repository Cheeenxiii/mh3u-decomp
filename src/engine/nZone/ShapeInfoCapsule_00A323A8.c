#include "types.h"
#include "ptr.h"

typedef s32 VFn12(void **, u8 *);
void func_00a323a8(u8 *self, void **arg1) {
    VCALL(arg1, 0x12, VFn12)(arg1, self + 8);
}
