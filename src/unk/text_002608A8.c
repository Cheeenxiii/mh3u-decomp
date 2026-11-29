#include "types.h"
#include "ptr.h"

extern void func_00260914();
s32 forEach(s32, void (*)(), s32, s32);
s32 forEachReverse(s32, s32 *, s32, s32);
extern s32 release_00260930;

s32 func_002608b8(s32 p) {
    return forEach(p + 4, func_00260914, 0x14, 2) - 0x4;
}

s32 func_002608cc(s32 arg0) {
    forEachReverse(arg0 + 4, &release_00260930, 0x14, 2);
    return arg0;
}

s32 func_002608f4(u8 *arg0) {
    return (LD(s32, arg0, 0x30));
}
