#include "types.h"
#include "ptr.h"

s32 uCnsGroup_addCns(u8 *, s32, s32);

typedef s32 VFn1C(u8 *);
void func_003b61c0(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xA0) = arg1;
    if (VCALL(arg0, 0x1C, VFn1C)(arg0) != 0) {
        uCnsGroup_addCns(arg0, VCALL(arg0, 0x1C, VFn1C)(arg0), LD(s32, arg0, 0xA0));
    }
}
