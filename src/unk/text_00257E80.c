#include "types.h"

typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct { u8 pad[0x1d8]; u8 s[0x680]; u8 t[4]; } B;
typedef struct { u8 pad[0x14]; B *f14; } Self;
extern s32 func_00828560(void *);
extern void initStatusData(Self *, void *, s32, s32, FU);
static __inline u8 *sub(Self *self) { return self->f14 ? self->f14->s : 0; }

void func_00257e80(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0 != 0) {
        temp_r0_2 = (u8 *) (temp_r0 + 0x1D8);
        if (temp_r0_2 != NULL) {
            (*(s8 *)((u8 *)(temp_r0_2) + 0x201)) = 1;
        }
    }
}

void func_00257e9c(Self *self, void *o, s32 a, s32 b, FU f) {
    u8 *s = sub(self);
    if (s == 0) return;
    s += 0x680;
    if (func_00828560(o) == 0) return;
    initStatusData(self, s, b, a, f);
}
