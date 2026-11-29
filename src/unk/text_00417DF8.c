#include "types.h"
#include "ptr.h"

typedef s32 VFn1C(u8 *, s32);

void func_00417df8(void) {

}

void func_00417dfc(u8 *arg0) {
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) & ~0x4000);
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
}
