/* Not matching yet: equivalent code, a few instructions differ. */
/* name: uPlayerUpdatePreview */
#include "game/uPlayer.h"
#include "types.h"

void func_008cd8c0(void *self, s32 a, s32 b, s32 c);
void func_008fb530(u8 *arg0);
u8 *func_008f0d20(u8 *arg0, s32 arg1);
u16 func_008fb45c(u8 *p);
void func_008f9574(u8 *arg0, s32 arg1);
void func_008fa314(u8 *arg0, s32 a, s32 b, s32 c);
s8 uPlayerPreview_setupUnit(u8 *arg0, u8 *arg1, s32 arg2);
extern s32 data_00c97ee0;

void uPlayer_update_008c9088(u8 *arg0, s32 arg1) {
    u8 *temp_r6;
    u8 *temp_r0;
    u8 temp_r1;

    func_008f9574(arg0, 2);
    temp_r6 = (u8 *)&data_00c97ee0 + (arg1 << 5);
    temp_r0 = *(u8 **)(arg0 + 0xD5C);
    temp_r1 = *(u8 *)(temp_r0 + 7);
    if (temp_r1 == 0) {
        *(u8 *)(temp_r0 + 0x58) = 1;
        func_008fb530(arg0);
        func_008fa314(arg0, 3, 1, 0);
        *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 7) = uPlayerPreview_setupUnit(arg0, temp_r6, 0);
        func_008f0d20(arg0, 0);
        return;
    }
    if (temp_r1 == 1) {
        if (func_008fb45c(arg0) != 0) {
            temp_r0 = *(u8 **)(arg0 + 0xD5C);
            *(u8 *)(temp_r0 + 7) = *(u8 *)(temp_r0 + 7) + 1;
            uPlayerPreview_setupUnit(arg0, temp_r6, 1);
            return;
        }
    } else if (temp_r1 == 2) {
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 3, 4, 0);
            return;
        }
    }
}
