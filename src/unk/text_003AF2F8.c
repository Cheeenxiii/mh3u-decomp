#include "types.h"

void func_003af2f8(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xFC)) = arg1;
}

void func_003af300(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x100)) = arg1;
}

void func_003af308(u8 *arg0, s16 arg1) {
    (*(s16 *)((u8 *)(arg0) + 0xFA)) = arg1;
}

void func_003af310(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xF4)) = (s32) ((0x300 & (arg1 << 8)) | ((*(s32 *)((u8 *)(arg0) + 0xF4)) & ~0x300));
}

void func_003af32c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xF4)) = (s32) ((0xC00 & (arg1 << 0xA)) | ((*(s32 *)((u8 *)(arg0) + 0xF4)) & ~0xC00));
}

void func_003af348(void *arg0, u32 arg1)
{
    u32 r2;
    u32 r3;

    r2 = *(u32 *)((u8 *)arg0 + 0xf4);
    r3 = r2 << 0xc;
    if (arg1 != (r3 >> 0x1c)) {
        r3 = 0xf0000;
        r2 = r2 & ~0xf0000;
        arg1 = r3 & (arg1 << 0x10);
        arg1 = arg1 | r2;
        *(u32 *)((u8 *)arg0 + 0xf4) = arg1;
    }
}

void func_003af370(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xF4)) = (s32) ((0x300000 & (arg1 << 0x14)) | ((*(s32 *)((u8 *)(arg0) + 0xF4)) & ~0x300000));
}
