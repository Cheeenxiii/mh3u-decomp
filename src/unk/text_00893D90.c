#include "types.h"

typedef struct S { s32 f0; u32 f4; } S;
typedef struct C { u8 r, g, b; } C;
extern C data_00b028a0[];
extern C data_00b02924[];

void packColor_00893d90(u8 *o, void *unused, S *s)
{
    o[3] = 0xff;
    o[0] = s->f4 >> 24;
    o[1] = s->f4 >> 16;
    o[2] = s->f4 >> 8;
}

s32 func_00893dc0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = *(s32 *)(*(s32 *)(arg0 + 0x94) + ((arg1 - 7) & 0xff) * 4);
    if (var_r0 != 0) {
        var_r0 += arg2 * 0x64;
    }
    return var_r0;
}

s32 func_00893de8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = *(u8 **)(arg0 + 0x94);
    temp_r1 = arg1 - 7;
    if ((u32) temp_r1 >= 0xDU) {
        return 0;
    }
    var_r0 = ((s32 *)temp_r0)[temp_r1];
    if (var_r0 != 0) {
        var_r0 += arg2 * 0x1C;
    }
    return var_r0;
}

void setColorFromTable(u8 *out, s32 unused, s32 i)
{
    out[3] = 0xff;
    out[0] = data_00b028a0[i].r;
    out[1] = data_00b028a0[i].g;
    out[2] = data_00b028a0[i].b;
}

void getColor_00893e48(u8 *out, s32 unused, s32 i)
{
    out[3] = 0xff;
    out[0] = data_00b02924[i].r;
    out[1] = data_00b02924[i].g;
    out[2] = data_00b02924[i].b;
}
