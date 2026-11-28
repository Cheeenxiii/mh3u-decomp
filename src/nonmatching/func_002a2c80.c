/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00167e94(u8 *, s32, s32);
s32 func_00474fd0(s32, u8 *);
s32 updateButtonList(s32, u8 *, s32);
extern s32 data_00ca8920;

void func_002a2c80(u8 *arg1, s32 arg2) {
    (*(s8 *)((u8 *)(arg1) + 0x48)) = 1;
    (*(s8 *)((u8 *)(arg1) + 0x49)) = 1;
    (*(s32 *)((u8 *)(arg1) + 0x84)) = 0;
    func_00474fd0(arg2, arg1);
    updateButtonList(arg2, arg1, 1);
    func_00167e94((u8 *)data_00ca8920, 0, 0);
    func_00167e94((u8 *)data_00ca8920, 0, 6);
}
