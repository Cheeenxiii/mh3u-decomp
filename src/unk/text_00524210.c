#include "types.h"

typedef int s32; typedef unsigned int u32;
typedef struct O O;
struct OVT { void *f0; void (*f4)(O *); void *f8[7]; s32 (*f24)(O *); };
struct O { struct OVT *vt; };
typedef struct { char pad[0x5c]; O *s[0xa5]; s32 f2f0; } S;
u8 *func_008959c0(s32, s8);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

void removeEntry_00524210(S *self, s32 id)
{
    u32 i;
    for (i = 0; i < 0xa5; i++) {
        if (self->s[i] && self->s[i]->vt->f24(self->s[i]) == id) {
            if (self->s[i]) {
                self->s[i]->vt->f4(self->s[i]);
                self->s[i] = 0;
            }
            self->f2f0--;
        }
    }
}

u8 *func_00524280(void) {
    u8 *var_r0;

    var_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xD5C));
    }
    return var_r0;
}

u8 *func_005242b0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xC0));
    }
    return var_r0;
}

u8 *func_005242c0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xA0));
    }
    return var_r0;
}

u8 *func_005242d0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x84));
    }
    return var_r0;
}

u8 *func_005242e0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x88));
    }
    return var_r0;
}

u8 *func_005242f0(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xB0));
    }
    return var_r0;
}

u8 *func_00524300(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xD4));
    }
    return var_r0;
}

u8 *func_00524310(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xCC));
    }
    return var_r0;
}
