#include "types.h"
#include "ptr.h"

s32 uBaseEffect_vf30(u8 *);

typedef s32 VFn35(u8 *);
void uEffect_vf30(u8 *arg0) {
    VCALL(arg0, 0x35, VFn35)(arg0);
    uBaseEffect_vf30(arg0);
    LD(s32, arg0, 0x1C4) = -1;
    LD(s32, arg0, 0x1CC) = -1;
    LD(s32, arg0, 0x1C8) = -1;
    LD(s8, arg0, 0x1BB) = 0;
}
