/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d420();
s32 func_00939220();
s32 uShadow_vf35(u8 *);

void func_00554e00(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = (s32) (arg1 + 0x5C);
    func_00939220();
    uShadow_vf35(arg0);
    func_0022d420();
}
