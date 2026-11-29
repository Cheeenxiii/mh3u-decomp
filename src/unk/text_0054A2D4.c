#include "types.h"

void func_0054a2d4(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0xEC)) = farg0;
    (*(s8 *)((u8 *)(arg0) + 0x58)) = 1;
}

void func_0054a2e4(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0x138)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 0x59)) = 1;
}

void func_0054a2f4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x68)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 0x59)) = 1;
}

void func_0054a304(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0x74)) = farg0;
    (*(s8 *)((u8 *)(arg0) + 0x59)) = 1;
}

void func_0054a314(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0x70)) = farg0;
    (*(s8 *)((u8 *)(arg0) + 0x59)) = 1;
}

void func_0054a324(u8 *arg0, s32 *arg1) {
    

    
    if (((s32)(*arg1)) != (*(s32 *)((u8 *)(arg0) + 0x54))) {
        (*(s32 *)((u8 *)(arg0) + 0x54)) = ((s32)(*arg1));
        (*(s8 *)((u8 *)(arg0) + 0x59)) = 1;
    }
}
