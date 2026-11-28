#include "types.h"

typedef struct D { u8 p[0x1c8]; u32 flags[4]; } D;
typedef struct P { u8 p[0xd5c]; D *d; } P;
u8 *func_008959c0(u8 *, s32);
extern u8 *data_00c40738;

s32 func_00907680(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xAEB)) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void clearFlag_00907694(P *self, s32 bit) {
    self->d->flags[bit / 32] &= ~(1 << (bit & 0x1f));
}

u8 *func_009076c4(u8 *arg0) {
    s32 temp_r5;
    s32 var_r4;
    u8 *var_r0;

    var_r4 = 0;
    temp_r5 = (*(s32 *)((u8 *)(data_00c40738) + 0x18));
    if (temp_r5 > 0) {
loop_1:
        var_r0 = func_008959c0(data_00c40738, var_r4);
        if ((var_r0 == NULL) || ((*(u8 *)((u8 *)((*(void **)((u8 *)(var_r0) + 0xD5C))) + 0x3C)) == (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3C)))) {
            var_r4 += 1;
            if (var_r4 >= temp_r5) {
                goto block_4;
            }
            goto loop_1;
        }
    } else {
block_4:
        var_r0 = NULL;
    }
    return var_r0;
}
