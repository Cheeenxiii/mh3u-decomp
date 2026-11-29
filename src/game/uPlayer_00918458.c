#include "types.h"

s32 func_00a39894();
typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef unsigned char u8;
typedef struct { u8 pad[0x178]; u32 f178; u8 pad2[0x1b4-0x17c]; u16 f1b4; } D;
typedef struct { u8 pad[0xd5c]; D *d; } S;
extern void *data_00c3b9cc;
extern s32 func_00256890(void *g);

s32 func_00918458(u8 *arg0) {
    s32 var_r0;
    u8 temp_r1;
    u8 *temp_r0;

    var_r0 = func_00a39894();
    if (var_r0 != 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
        temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0x3E));
        if ((temp_r1 != 8) && (temp_r1 != 9)) {
            if (((s32) (*(s16 *)((u8 *)(temp_r0) + 0x638)) > 0) && ((*(u8 *)((u8 *)(temp_r0) + 0x77)) == 0)) {
                return 1;
            }
            goto block_8;
        }
block_8:
        var_r0 = 0;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}

void func_009184ac(S *self) {
    s32 a = func_00256890(data_00c3b9cc);
    self->d->f178 = (u16)(a - 0x4000 + self->d->f1b4);
}
