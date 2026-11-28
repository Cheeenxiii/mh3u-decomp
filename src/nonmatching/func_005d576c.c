/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
void memcpy(s32, s32, s32);
void func_005ef490(s32, s32, s32);
void func_00527a4c(s32, s32, s32);
void func_0060fb44(s32, s32);

extern u32 *lbl_005d5850;
extern u32 *lbl_005d5854;

void func_005d576c(s32 arg0, s32 arg1) {
    u32 *p;
    u32 v;
    s32 base;

    base = arg1 + 0xE8;
    p = lbl_005d5850;
    v = *p;
    rGUI_zeroMemory(base, 0xC8);
    v = *(u32 *)(arg1 + 0xB8);
    memcpy(base, (s32)(v + (v << 3)) + (s32)(v << 5) + 0x18 + ((v + (v << 3)) + (v << 5)) * 8 + 0x6f82, 0x30);
    v = *(u32 *)(arg1 + 0xB8);
    memcpy(arg1 + 0x138, (s32)(v + (v << 3)) + (s32)(v << 5) + 0x18 + ((v + (v << 3)) + (v << 5)) * 8 + 0x6fb2, 0x78);
    p = lbl_005d5854;
    func_005ef490(arg0, arg1 + 0xE8, *(u32 *)((u8 *)p + arg0) + 0x6c);
    p = lbl_005d5854;
    func_00527a4c(*p, 1, 0);
    func_0060fb44(arg0, 0);
    v = *(u32 *)(arg1 + 0xB8);
    if (v == 0) {
        return;
    }
    if (v != 1) {
        return;
    }
    p = lbl_005d5854;
    ((void (*)(s32, s32, s32))(*(u32 *)(*(u32 *)p + 0x90)))(*p, 1, 0x16);
}
