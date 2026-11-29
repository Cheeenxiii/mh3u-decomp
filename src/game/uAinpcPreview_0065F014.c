#include "types.h"

typedef unsigned char u8; typedef float f32;
typedef struct { u8 pad[0xa8]; f32 fa8, fac, fb0; } D;
typedef struct { u8 pad[0xd5c]; D *d; } Self;
static __inline void sx(D **pd, f32 v) { (*pd)->fa8 = v; }
static __inline void sy(D **pd, f32 v) { (*pd)->fac = v; }
static __inline void sz(D **pd, f32 v) { (*pd)->fb0 = v; }

void func_0065f014(Self *self) {
    sx(&self->d, 0.0f); sy(&self->d, 0.0f); sz(&self->d, 0.0f);
}

void func_0065f040(u8 *arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x311)) = 0;
}
