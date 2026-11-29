#include "types.h"
#include "ptr.h"

s32 uDrawIDGUI_drawGlyph(s32, u8, s32, s32);
u8 *func_0057ab4c(s32);
s32 func_0057abe8(u8);
s32 strlen_00105564();
s32 uDrawIDGUI_setVisible(void **, s32);
s32 func_00323098(void **, s32, s32);
s32 func_0057b7e4();

void func_0051d34c(s32 arg0, s32 arg1) {
    u8 *temp_r4;

    temp_r4 = func_0057ab4c(arg1);
    if ((arg0 != 0) && (temp_r4 != NULL)) {
        uDrawIDGUI_drawGlyph(arg0, LD(u8, temp_r4, 4), func_0057abe8(LD(u8, temp_r4, 5)), 0);
    }
}

typedef s32 VFn17(void **);
s32 func_0051d390(void **arg0, s32 arg1) {
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = func_0057b7e4();
        if (temp_r0 == 0) {
            VCALL(arg0, 0x17, VFn17)(arg0);
        } else {
            func_00323098(arg0, temp_r0, strlen_00105564());
        }
        return uDrawIDGUI_setVisible(arg0, 1);
    }
    return arg1;
}

void func_0051d3e8(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xC);
    if (temp_r0 != NULL) {
        temp_r1 = LD(s32, temp_r0, 0x70);
        if (arg1 != 0) {
            var_r1 = temp_r1 | 1;
        } else {
            var_r1 = temp_r1 & ~1;
        }
        LD(s32, temp_r0, 0x70) = var_r1;
    }
}

void activate(void *p)
{
    u8 *q;
    u32 v;

    q = LDP(u8, p, 0xc);
    if (q == 0) {
        return;
    }
    v = LD(u32, p, 4);
    if (v & 4) {
        return;
    }
    *(u16 *)(q + 0x78) = 1;
    v = LD(u32, p, 4);
    v &= ~2;
    v |= 1;
    LD(u32, p, 4) = v;
}
