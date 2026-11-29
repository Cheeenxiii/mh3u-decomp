/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayer.h"
#include "types.h"

s32 func_008a6254(u8 *, s32, s32, s32);
s32 func_008a62b4(u8 *, s32 *, s32);
s32 func_008cd8c0(u8 *, s32, s32, s32);
s32 func_008d48a8(u8 *, s32, s32);
s32 func_008eb3e4(u8 *, s32);
s32 func_008f9574(u8 *, s32);
s32 func_008fa314(u8 *, s32, s32, s32);
u16 func_008fb45c(u8 *);
s32 uPlayerPreview_setPos(u8 *, s32);
extern s32 data_00c84610;
extern s32 data_00c84d30;

void func_008ba0f4(u8 *arg0, s32 arg1, s32 arg2) {
    u8 temp_r3;
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r3 = (*(u8 *)((u8 *)(temp_r2) + 7));
    switch (temp_r3) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008f9574(arg0, 0);
            if (arg2 != 0) {
                func_008cd8c0(arg0, 3, 6, 0);
                return;
            }
            func_008cd8c0(arg0, 0, 6, 0);
            return;
        }
        if (func_008eb3e4(arg0, 2) != 0) {
            uPlayerPreview_setPos(arg0, 0);
            return;
        }
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
        if ((*(u8 *)((u8 *)(temp_r0) + 8)) == 0) {
            (*(u8 *)((u8 *)(temp_r0) + 8)) = 1U;
            uPlayerPreview_setPos(arg0, 1);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r2) + 7)) = 1U;
        (*(u8 *)((u8 *)(temp_r2) + 8)) = 0;
        if (arg2 != 0) {
            if (arg1 != 0) {
                func_008a6254(arg0, 0x48A, 6, 0xC);
            } else {
                func_008a6254(arg0, 0x48A, 2, 0);
            }
            func_008fa314(arg0, 3, 1, 0);
            func_008a62b4(arg0, &data_00c84d30, 0);
            func_008d48a8(arg0, 0xA, 2);
        } else {
            func_008a6254(arg0, 0x458, 2, 0);
            func_008fa314(arg0, 0, 1, 0);
            func_008a62b4(arg0, &data_00c84610, 0);
            func_008d48a8(arg0, 8, 2);
        }
        func_008f9574(arg0, 0x3C);
        uPlayerPreview_setPos(arg0, 0);
        return;
    }
}
