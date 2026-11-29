/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

s32 func_008a6254(u8 *, s32, s32, s32);
s32 func_008b0f04(u8 *, s32);
s32 func_008e7394(u8 *, s32);
s32 func_008efdb0(u8 *, s32);
s32 func_008fa314(u8 *, s32, s32);
u16 func_008fb45c(u8 *);
s32 func_008fd868(u8 *, s32, s32, s32, s32, s32);
s32 func_00955b38(s32, u8 *, s32);
s32 func_00a39894(u8 *);
extern s32 data_00c1bd40;

/* name: updateBoundary */
void uPlayer_updateBoundary_00932c58(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 temp_r1;

    func_00955b38(data_00c1bd40, arg0, (s32)(*(void **)(arg0 + 0xD5C)) + 0xB34);
    func_008efdb0(arg0, 2);
    func_008e7394(arg0, 2);
    temp_r0 = (*(void **)(arg0 + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    switch (temp_r1) {
    case 2:
        if (func_008fb45c(arg0) != 0) {
            func_008fd868(arg0, 0, 4, 0, 0, 0);
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        (*(s8 *)((u8 *)((*(void **)(arg0 + 0xD5C))) + 9)) = 0;
        func_008fa314(arg0, 0, 0);
        func_008b0f04(arg0, 0x800);
        func_008a6254(arg0, 0x157, 4, 0);
        func_00a39894(arg0);
        return;
    case 1:
        if (func_008fb45c(arg0) != 0) {
            temp_r0_2 = (*(void **)(arg0 + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_2) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 7)) + 1);
            func_008a6254(arg0, 0xD8, 2, 0x24);
            return;
        }
        break;
    }
}
