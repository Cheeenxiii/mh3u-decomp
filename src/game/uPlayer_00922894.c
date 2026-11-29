/* name: updateState */
#include "types.h"
#include "game/uPlayer.h"

void func_00a39e58(u8 *arg0, s32 arg1);
void func_008e7394(void *arg0, s32 arg1);
void func_008fa274(u8 *arg0);
u16 func_008fb45c(u8 *p);
s32 func_008a6254(u8 *, s32, s32, s32);
s32 func_008b3b28(u8 *, s32);
s32 func_008cdacc(u8 *, s32);
s32 func_008f3bc8(u8 *, s32, s32, s32);
s32 func_008fa314(u8 *, s32, s32, s32);
s32 func_008fd188(u8 *, s32);

void func_00922894(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    func_008e7394(arg0, 2);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    switch (temp_r1) {
    case 2:
        if (func_008fb45c(arg0) != 0) {
            func_008f3bc8(arg0, 3, 6, 0);
            func_008fd188(arg0, 6);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        func_008b3b28(arg0, 0);
        func_008fa314(arg0, 3, 0, 1);
        func_008fa274(arg0);
        if (arg1 == 0) {
            func_008a6254(arg0, 0xFD, 0, 0);
        } else {
            func_008a6254(arg0, 0xFF, 0, 0);
        }
        func_00a39e58(arg0, 1);
        return;
    case 1:
        if (func_008fb45c(arg0) != 0) {
            temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_2) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 7)) + 1);
            func_008a6254(arg0, 0x102, 4, 0);
            func_008cdacc(arg0, 1);
            return;
        }
        break;
    }
}
