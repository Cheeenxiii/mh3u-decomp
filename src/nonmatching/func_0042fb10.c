/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00527b28(s32, s32);
s32 func_005281f4(s32, s32);
s32 getItem_00526064(s32, s32, s32);
s32 hasItem(s32, s32);
extern s32 data_00c406a0;
extern s32 data_00c43360;

void func_0042fb10(u8 *arg0, u8 *arg1) {
    if (arg1 == NULL) {
        return;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x2CC)) != 0) {
        return;
    }
    if (func_005281f4(data_00c406a0, 0) != 0) {
        return;
    }
    func_00527b28(data_00c406a0, 0);
    getItem_00526064(data_00c406a0, 0, (*(s32 *)((u8 *)(arg1) + 0x64)));
    getItem_00526064(data_00c406a0, 0, (*(s32 *)((u8 *)(arg1) + 0x68)));
    getItem_00526064(data_00c406a0, 0, data_00c43360 + 0x1B);
    hasItem(data_00c406a0, 0);
    (*(u8 *)((u8 *)(arg0) + 0x2CC)) = 1U;
}
