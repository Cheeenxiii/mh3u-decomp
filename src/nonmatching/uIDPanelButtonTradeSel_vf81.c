/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0x976f88(void *);
extern void func_0x388dd8(void *);
extern void func_0x976f64(void *);
extern void func_0x388cd0(void *);

void uIDPanelButtonTradeSel_vf81(void *arg0)
{
    u32 v;
    u8 b;

    v = *(u32 *)((u8 *)arg0 + 0x298);
    if (v & 1) {
        return;
    }
    if (v & 0x100) {
        if (func_0x976f88(arg0) == 0) {
            *(u32 *)((u8 *)arg0 + 0x298) = v | 0x80000000;
        } else {
            *(u32 *)((u8 *)arg0 + 0x298) = v & ~0x80000000;
        }
        v = *(u32 *)((u8 *)arg0 + 0x298);
        if (v & 0x80000000) {
            b = *(u8 *)((u8 *)arg0 + 0x350);
            if (b == 0) {
                func_0x388dd8(arg0);
            } else {
                func_0x976f64(arg0);
            }
        } else {
            func_0x388cd0(arg0);
        }
    }
}
