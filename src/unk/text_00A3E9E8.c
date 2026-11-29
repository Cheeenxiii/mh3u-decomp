#include "types.h"

typedef unsigned char u8; typedef int s32;
typedef struct O O;
struct OVt { void *s[6]; s32 (*f18)(O *); };
struct O { struct OVt *vt; };
typedef struct { u8 pad[0x2c]; O *f2c; u8 pad2[4]; s32 f34; } S;

static __inline s32 st(S *self, s32 *k) {
    if (self->f2c == 0 || self->f2c->vt->f18(self->f2c) != 0) return 0;
    *k = self->f34; return 1; }
s32 func_00a3e9e8(S *self) {
    s32 k;
    if (!st(self, &k)) return 7;
    switch (k) {
    default:
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    }
}

u8 *func_00a3ea7c(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x60));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xE18));
    }
    return var_r0;
}
