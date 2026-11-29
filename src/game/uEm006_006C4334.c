#include "types.h"
#include "ptr.h"

s32 func_0082adb0(s32 arg0);
void uEnemy_vf43(u8 *self);
s32 func_008559a4(u8 *self, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
typedef struct P { u8 pad[0x3c]; f32 f3c; } P;
typedef struct E { u8 pad[0x1a48]; P(P) p; } E;
extern void func_00852324(E *self);
extern void func_00844124(E *self);
typedef struct Obj { u8 pad[0x1e88]; P(void) arr[0x40]; } Obj;
extern void func_0097e030(void *p);
void uEm002_vf58(E *self, u8 *a, u8 *b);

s32 func_006c4338(u8 *self) {
    u8 *temp_r1;

    temp_r1 = LDP(void, self, 0x1A48);
    if ((LD(u8, temp_r1, 0xF7) != 1) && (LD(u8, temp_r1, 0xDC) == 4) && (func_0082adb0((s32) self) == 0)) {
        return 1;
    }
    return 0;
}

void func_006c4374(u8 *self) {
    uEnemy_vf43(self);
}

s32 func_006c437c(u8 *self, s32 arg1) {
    s32 temp_r0;

    if (arg1 == 0) { } else {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0 = func_008559a4(self, 0);
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        return 0;
    }
    return 1;
}

void uEm006_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    func_0082fe88((s32) self, 4);
    *arg1 = 0xC;
    *arg2 = 0;
}

void uEm006_vf46(Obj *self)
{
    u32 i;
    for (i = 0; i < 0x40; i++) {
        void **p = &self->arr[i];
        if (*p) {
            func_0097e030(*p);
            *p = 0;
        }
    }
}
