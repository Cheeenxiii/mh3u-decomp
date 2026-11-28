/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000858ce4(void *);
extern void rGUI_zeroMemory(void *, s32);
extern u32 lbl_006ed9a0;
extern f32 lbl_006ed9a4;

void func_006ed910(void *arg0)
{
    u8 *p;

    func_000858ce4(arg0);
    *(u32 *)arg0 = lbl_006ed9a0;
    p = (u8 *)arg0 + 0x1c00;
    p += 0x278;
    *(f32 *)(p + 0xc) = lbl_006ed9a4;
    *(s32 *)((u8 *)lbl_006ed9a0 + (u32)arg0) = 0;
    rGUI_zeroMemory((u8 *)arg0 + 0x1e70, 0x48);
    rGUI_zeroMemory((u8 *)arg0 + 0x1eb8, 0x100);
}
