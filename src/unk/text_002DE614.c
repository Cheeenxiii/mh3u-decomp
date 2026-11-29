#include "types.h"

u8 * func_008959c0(s32 arg0, s32 arg1);
void func_008a5a90(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void startMoveTo_008b0c58(u8 *arg0, s32 arg1);
extern s32 data_00c40738;

void func_002de614(s32 arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0_2;
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r5;

    temp_r0 = func_008959c0(data_00c40738, arg1);
    if (temp_r0 != NULL) {
        temp_r5 = (*(void **)((u8 *)(temp_r0) + 0xD5C));
        (*(u8 *)((u8 *)(temp_r5) + 0x55)) = (u8) (*(u8 *)((u8 *)(arg2) + 0x24));
        (*(u8 *)((u8 *)(temp_r5) + 0x56)) = (u8) (*(u8 *)((u8 *)(arg2) + 0x25));
        (*(s32 *)((u8 *)(temp_r5) + 0x700)) = (s32) (*(s32 *)((u8 *)(arg2) + 0x44));
        (*(s32 *)((u8 *)(temp_r5) + 0x704)) = (s32) (*(s32 *)((u8 *)(arg2) + 0x48));
        (*(u8 *)((u8 *)(temp_r5) + 0x58)) = (u8) (*(u8 *)((u8 *)(arg2) + 0x3D));
        (*(s32 *)((u8 *)(temp_r5) + 0x158)) = (s32) (*(s32 *)((u8 *)(arg2) + 8));
        (*(s32 *)((u8 *)(temp_r5) + 0x15C)) = (s32) (*(s32 *)((u8 *)(arg2) + 0xC));
        (*(s32 *)((u8 *)(temp_r5) + 0x160)) = (s32) (*(s32 *)((u8 *)(arg2) + 0x10));
        if ((*(u16 *)((u8 *)(arg2) + 4)) & 4) {
            startMoveTo_008b0c58(temp_r0, 0);
        } else {
            startMoveTo_008b0c58(temp_r0, 6);
        }
        if ((*(u16 *)((u8 *)(arg2) + 4)) & 8) {
            temp_r1 = (*(s32 *)((u8 *)(arg2) + 0x18));
            (*(s32 *)((u8 *)(temp_r5) + 0x114)) = temp_r1;
            temp_r0_2 = (*(s32 *)((u8 *)(arg2) + 0x1C));
            (*(s32 *)((u8 *)(temp_r5) + 0x118)) = temp_r0_2;
            (*(s32 *)((u8 *)(temp_r5) + 0x178)) = temp_r0_2;
            (*(s32 *)((u8 *)((temp_r5 + 0x178)) + 4)) = temp_r1;
        } else {
            (*(s32 *)((u8 *)(temp_r5) + 0x17C)) = (s32) (*(s32 *)((u8 *)(arg2) + 0x18));
            (*(s32 *)((u8 *)(temp_r5) + 0x178)) = (s32) (*(s32 *)((u8 *)(arg2) + 0x1C));
        }
        func_008a5a90(temp_r0, (s32) (*(u8 *)((u8 *)(arg2) + 0x26)), (s32) (*(u16 *)((u8 *)(arg2) + 0x28)), 0);
        (*(u16 *)((u8 *)(temp_r5) + 0x190)) = (u16) (*(u16 *)((u8 *)(arg2) + 0x2A));
        (*(u16 *)((u8 *)(temp_r5) + 0x638)) = (u16) (*(u16 *)((u8 *)(arg2) + 0x2C));
        (*(u16 *)((u8 *)(temp_r5) + 0x63A)) = (u16) (*(u16 *)((u8 *)(arg2) + 0x2E));
        (*(f32 *)((u8 *)(temp_r5) + 0x644)) = (f32) (*(s16 *)((u8 *)(arg2) + 0x30));
        (*(u8 *)((u8 *)(temp_r5) + 0xB1D)) = (u8) (*(u8 *)((u8 *)(arg2) + 0x32));
        (*(u8 *)((u8 *)(temp_r5) + 0xE77)) = (u8) (*(u8 *)((u8 *)(arg2) + 0x33));
        (*(u16 *)((u8 *)(temp_r5) + 0x564)) = (u16) (*(u16 *)((u8 *)(arg2) + 0x34));
        (*(s16 *)((u8 *)(temp_r5) + 0x6E0)) = (s16) (u32) (*(f32 *)((u8 *)(arg2) + 0x38));
        (*(u8 *)((u8 *)(temp_r5) + 1)) = (u8) (*(u8 *)((u8 *)(arg2) + 0x3C));
        (*(u8 *)((u8 *)(temp_r5) + 0x455)) = (u8) (*(u8 *)((u8 *)(arg2) + 0x3E));
        (*(u16 *)((u8 *)(temp_r5) + 0x654)) = (u16) (*(u16 *)((u8 *)(arg2) + 0x40));
        (*(s16 *)((u8 *)(temp_r5) + 0xE2E)) = (s16) (*(u8 *)((u8 *)(arg2) + 0x4C));
        (*(s16 *)((u8 *)(temp_r5) + 0xE30)) = (s16) (*(u8 *)((u8 *)(arg2) + 0x4D));
        (*(s16 *)((u8 *)(temp_r5) + 0xE32)) = (s16) (*(u8 *)((u8 *)(arg2) + 0x4E));
    }
}
