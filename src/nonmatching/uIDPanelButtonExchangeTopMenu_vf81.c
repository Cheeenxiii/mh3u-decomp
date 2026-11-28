/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern int func_0x976f88(void *);
extern void func_0x388dd8(void *);
extern void func_0x388cd0(void *);

void uIDPanelButtonExchangeTopMenu_vf81(void *arg0)
{
    u32 v;
    u8 b;

    v = *(u32 *)((u8 *)arg0 + 0x298);
    if (v & 1) {
        return;
    }
    if (v & 0x100) {
        if (func_0x976f88(arg0) == 0) {
            v |= 0x80000000;
        } else {
            v &= ~0x80000000;
        }
        *(u32 *)((u8 *)arg0 + 0x298) = v;
        if (v & 0x80000000) {
            return;
        }
    }
    b = *(u8 *)((u8 *)arg0 + 0x328);
    if (b == 0) {
        func_0x388dd8(arg0);
    } else {
        func_0x388cd0(arg0);
    }
}
