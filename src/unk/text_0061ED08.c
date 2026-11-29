#include "types.h"

typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned short u16;
typedef struct { u8 pad[0x8138]; u16 a[0x34]; u16 b[1]; } T;
typedef struct { T *t; } Sub;
typedef struct { u8 pad[0xaf98]; Sub sub; } G;
extern void *data_00c3b978;
extern G *data_00c409d0;
extern s32 func_0058e194(void *);
static __inline T *tbl(Sub *s) { return s->t; }

s32 func_0061ed08(void *self, s32 i) {
    if (func_0058e194(data_00c3b978)) {
        if (tbl(&data_00c409d0->sub)->a[i] == 0) return 0;
    } else {
        if (tbl(&data_00c409d0->sub)->b[i] == 0) return 0;
    }
    return 1;
}

s32 func_0061ed88(void *self, u8 *arg1, s32 arg2) {
    if (((*(u16 *)((u8 *)(arg1) + 0x14C)) != arg2) && ((*(u16 *)((u8 *)(arg1) + 0x14E)) != arg2)) {
        if (((*(u16 *)((u8 *)(arg1) + 0x150)) != arg2) && ((*(u16 *)((u8 *)(arg1) + 0x152)) != arg2)) {
            return 0;
        }
        goto block_7;
    }
block_7:
    return 1;
}
