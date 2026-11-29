#include "types.h"

void func_0065e9ec(u8 *self);
void func_0066fa98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_006658b8(u8 *arg0) {
    s32 temp_r1_2;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xA0));
    switch (temp_r1) {
    case 2:
        func_0065e9ec(arg0);
        return;
    case 0:
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0) + 0x90));
        if (temp_r1_2 > 0x44480000) {
            (*(f32 *)((u8 *)(temp_r0) + 0x88)) = 30.0f;
            func_0066fa98((s32) arg0, 2, 7, 0);
        } else if (temp_r1_2 > 0x41F00000) {
            (*(f32 *)((u8 *)(temp_r0) + 0x88)) = 30.0f;
            func_0066fa98((s32) arg0, 2, 3, 0);
        }
block_8:
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(u8 *)((u8 *)(temp_r0_2) + 0xA0)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 0xA0)) + 1);
        return;
    case 1:
        if ((*(u8 *)((u8 *)(temp_r0) + 0x328)) != 0) {
            func_0066fa98((s32) arg0, 1, 4, 0);
        } else if ((*(u8 *)((u8 *)(temp_r0) + 0x338)) != 0) {
            func_0066fa98((s32) arg0, 1, 0x1A, 0);
        }
        goto block_8;
    }
}

void func_006659c0(u8 *arg0) {
    s32 temp_r1_2;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xA0));
    switch (temp_r1) {
    case 2:
        func_0065e9ec(arg0);
        return;
    case 0:
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0) + 0x90));
        if (temp_r1_2 > 0x44480000) {
            (*(f32 *)((u8 *)(temp_r0) + 0x88)) = 30.0f;
            func_0066fa98((s32) arg0, 2, 0xB, 0);
        } else if (temp_r1_2 > 0x41F00000) {
            (*(f32 *)((u8 *)(temp_r0) + 0x88)) = 30.0f;
            func_0066fa98((s32) arg0, 2, 0xE, 0);
        }
block_8:
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(u8 *)((u8 *)(temp_r0_2) + 0xA0)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 0xA0)) + 1);
        return;
    case 1:
        if ((*(u8 *)((u8 *)(temp_r0) + 0x328)) != 0) {
            func_0066fa98((s32) arg0, 1, 0xE, 0);
        } else if ((*(u8 *)((u8 *)(temp_r0) + 0x338)) != 0) {
            func_0066fa98((s32) arg0, 1, 0x34, 0);
        }
        goto block_8;
    }
}
