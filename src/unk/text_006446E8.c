#include "types.h"

typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct { u8 byte; u8 bit; } E;
extern E data_00c425e4[];
typedef struct { u8 pad[0x2318]; u8 fl; } W;
typedef struct { u8 pad[0x18]; u8 s[1]; } S;
extern s8 data_00c9f1d0;

s32 func_006446e8(S *self_in, u32 i_in)
{ S * self = self_in; u32 i = i_in;
    s32 r;
    if (i >= 0xe) r = 0;
    else {
const E *e; u8 by; u8 bit; e = &data_00c425e4[i]; self = (S *)self->s; by = e->byte; bit = e->bit; self = (S *)((u8 *)self + by); { s32 one = 1; r = ((W *)self)->fl & (one << bit); if (r) r = one; }
    }
    return r;
}

u8 func_00644728(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    arg0 += 0x18;
    switch (arg1) {
    case 7:
        var_r3 = 1;
        break;
    case 6:
        break;
    case 8:
        var_r3 = 2;
        break;
    case 10:
        var_r3 = 3;
        break;
    default:
        return 0U;
    }
    return (*(u8 *)((u8 *)((arg0 + (var_r3 * 5) + arg2 + 0x2800)) + 0x3A8));
}

void func_0064477c(void) {
    data_00c9f1d0 = 1;
}

void func_00644790(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 var_ip;

    var_ip = 0;
    arg0 += 0x18;
    switch (arg1) {
    case 7:
        var_ip = 1;
        goto block_8;
    case 6:
block_8:
        (*(s8 *)((u8 *)((arg0 + (var_ip * 5) + arg2 + 0x2800)) + 0x3A8)) = arg3;
        return;
    case 8:
        var_ip = 2;
        goto block_8;
    case 10:
        var_ip = 3;
        goto block_8;
    }
}
