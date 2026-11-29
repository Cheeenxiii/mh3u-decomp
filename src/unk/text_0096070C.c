#include "types.h"

typedef union FU { f32 f; u32 u; } FU;
typedef struct { s32 w[5]; } L5;
typedef struct { L5 *l; FU e; } T;
extern void func_00965728(void *a, void *b, void *c, void *d, T t, s32 n, s32 x, s32 y, s32 z);

void func_0096070c(void *a, void *b, void *c, void *d, FU e) {
    L5 l; T t;
    l.w[0] = 0; l.w[1] = 0; l.w[2] = 0; l.w[3] = 0; l.w[4] = 0;
    t.l = &l; t.e = e;
    func_00965728(a, b, c, d, t, 3, 0, 0, 0);
}

void func_0096075c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
}
