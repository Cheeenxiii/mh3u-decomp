#include "types.h"

typedef struct P { u8 pad[0xdf]; u8 fdf; u8 fe0; } P;
typedef struct S { u8 pad[0x1a48]; P *p; } S;
static __inline s32 is(S *self, s32 a, s32 b) { return self->p->fdf == a && self->p->fe0 == b; }
s32 func_0083cbc0(s32 arg0, s32 arg1);

s32 func_00843d84(S *self)
{
    if (is(self, 0xa, 0xf1) || is(self, 0xa, 0xf2) || is(self, 0xa, 0xfc))
        return 1;
    return 0;
}

s32 func_00843dd0(void *self, s32 arg1, s32 arg2) {
    if (arg1 != 0xA) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    switch (arg2) {
    default:
        return 0;
    case 0x7D:
    case 0x7E:
    case 0x96:
    case 0xE9:
    case 0xEF:
    case 0x7F:
        return 1;
    case 0x83:
    case 0x8C:
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 1;
    case 0x9D:
    case 0xBC:
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 1;
    }
}

void addItemCount(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s16 var_r0;
    u8 temp_r0;
    u8 *temp_r1;

    if (arg3 == 0) {
        return;
    }
    temp_r0 = (*(u8 *)((u8 *)((u8 *) func_0083cbc0(arg0, arg2)) + 8));
    if (temp_r0 != 0) {
        temp_r1 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
        var_r0 = (s16) (s32) ((f32) temp_r0 * (f32) arg3 * 0.01f);
        if ((s32) var_r0 <= 0) {
            var_r0 = 1;
        }
        (*(u16 *)((u8 *)(temp_r1) + 0x87C)) = (u16) (var_r0 + (*(u16 *)((u8 *)(temp_r1) + 0x87C)));
    }
}
