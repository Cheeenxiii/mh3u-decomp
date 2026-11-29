/* Not matching yet: equivalent code, a few instructions differ. */
/* name: uPlayer_updateBoundary */
#include "game/uPlayer.h"
#include "types.h"

void func_008cd8c0(void *self, s32 a, s32 b, s32 c);
void func_008fb530(u8 *arg0);
u8 * func_008f0d20(u8 *arg0, s32 arg1);
u16 func_008fb45c(u8 *p);
s8 uPlayerPreview_setupUnit(u8 *arg0, u8 *arg1, s32 arg2);
extern s32 data_00c97a98;

void uPlayer_updateBoundary(u8 *arg0, s32 arg1) {
    u8 *temp_r6;
    u8 *temp_r0;
    u8 temp_r1;

    func_008f9574(arg0, 2);
    temp_r6 = (u8 *)&data_00c97a98 + (arg1 << 5);
    temp_r0 = *(u8 **)(arg0 + 0xD5C);
    temp_r1 = *(u8 *)(temp_r0 + 7);
    switch (temp_r1) {
    case 2:
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 0, 4, 0);
            return;
        }
        return;
    case 0:
        *(u8 *)(temp_r0 + 0x58) = 1;
        func_008fb530(arg0);
        func_008fa314(arg0, 0, 1, 0);
        *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 7) = uPlayerPreview_setupUnit(arg0, temp_r6, 0);
        func_008f0d20(arg0, 0);
        return;
    case 1:
        if (func_008fb45c(arg0) != 0) {
            temp_r0 = *(u8 **)(arg0 + 0xD5C);
            *(u8 *)(temp_r0 + 7) = *(u8 *)(temp_r0 + 7) + 1;
            uPlayerPreview_setupUnit(arg0, temp_r6, 1);
            return;
        }
        break;
    }
}
