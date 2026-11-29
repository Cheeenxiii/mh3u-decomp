#include "types.h"
#include "ptr.h"

typedef s32 VFnE(u8 *);
void func_0014cc2c(u8 *arg0) {
    if (LD(u8, arg0, 4) != 0) {
        VCALL(arg0, 0xE, VFnE)(arg0);
    }
}
