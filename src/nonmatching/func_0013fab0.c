/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00236790(s32, s32, s32, s32);

void func_0013fab0(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg2) + 0xC));
    temp_r0 = (*(s32 *)((u8 *)(arg2) + 8));
    func_00236790((s32)(arg0 + 0x60), arg1, (*(s32 *)((u8 *)(arg2) + 4)), (*(s32 *)((u8 *)(arg2) + 0)));
    (*(s32 *)((u8 *)(arg0) + 0x8C)) = temp_r0;
    (*(s32 *)((u8 *)(arg0) + 0x7C)) = temp_r0;
    (*(s32 *)((u8 *)(arg0) + 0xA0)) = (s32) (*(s32 *)((u8 *)(arg2) + 0x10));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xC)) | 0x08000000);
}
