#include "types.h"

void func_006489e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00671cc0(s32 arg0, s32 arg1);
s32 func_00a37b34(s32 arg0);
void func_00655154(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 4));
    switch (temp_r1) {
    case 1:
        if (func_00a37b34((s32) arg0) != 0) goto vg1; vg1b:;
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 4)) = 1U;
        
        if (arg1 == 0) {
            (*(s8 *)((u8 *)(((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))))) + 0x14)) = 0;
            func_006489e4((s32) arg0, 0x2C, 4, 0);
        } else {
            (*(s8 *)((u8 *)(((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))))) + 0x14)) = 2;
            func_006489e4((s32) arg0, 0x50, 4, 0);
        }
        temp_r0_3 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(s32 *)((u8 *)(temp_r0_3) + 0x44)) = (s32) (*(u16 *)((u8 *)(temp_r0_3) + 0x106));
        break;
    }
 return; vg1: { {
            temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_2) + 4)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 4)) + 1);
            if (arg1 != 0) {
                func_00671cc0((s32) arg0, 2);
                return;
            }
            func_00671cc0((s32) arg0, 0);
            return;
        } } goto vg1b; }
