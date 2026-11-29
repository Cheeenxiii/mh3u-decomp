#include "types.h"
#include "ptr.h"

extern s32 data_00d69b08;

typedef s32 VFn8(void **, s32, s32);
void func_009503ec(s32 arg0, s32 arg1, s32 arg2) {
    VCALL(LDP(void *, &data_00d69b08, 0x18), 0x8, VFn8)(LDP(void *, &data_00d69b08, 0x18), arg1 * arg2, 0x10);
}
