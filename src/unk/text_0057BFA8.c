#include "types.h"

typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct { void *vt; s32 id; } R;
extern void func_002d44c8(R *, s32);
u8 *func_0057ab30();

s32 func_0057bfa8(s32 cur, s32 n, u32 btn, u32 prev, u32 next, s32 se, u32 *out) {
    u32 hit = 0;
    if (n > 1) {
        if (btn & prev) {
            if (se != -1) { R r; func_002d44c8(&r, se); }
            cur--;
            hit = (u16)prev;
            if (cur < 0) cur = n - 1;
        } else if (btn & next) {
            if (se != -1) { R r; func_002d44c8(&r, se); }
            cur++;
            hit = (u16)next;
            if (cur >= n) cur = 0;
        }
    }
    if (out) *out = hit;
    return cur;
}

u8 func_0057c034(void *self, s32 arg1) {
    s32 var_r1;
    u8 temp_r2;
    u8 var_r0;
    u8 *temp_r0;

    temp_r0 = func_0057ab30();
    var_r1 = 0;
    if (temp_r0 != NULL) {
        temp_r2 = (*(u8 *)((u8 *)(temp_r0) + 8));
        if (temp_r2 != 0) {
            if (arg1 == 0) {
                return temp_r2;
            }
            var_r1 = 1;
            goto block_6;
        }
block_6:
        var_r0 = (*(u8 *)((u8 *)(temp_r0) + 0xA));
        if ((var_r0 == 0) || (var_r1 != arg1)) {
            goto block_8;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
block_8:
    var_r0 = 0;
    return var_r0;
}
