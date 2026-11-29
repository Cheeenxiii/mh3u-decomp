/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct P2 { f32 a, b; } P2;
typedef struct R { u32 s[4]; } R;
static void next(R *self, u32 seed) {
    u32 t, w;
    t = seed ^ (seed << 15);
    t ^= t >> 4;
    *(P2 *)&self->s[0] = *(P2 *)&self->s[1];
    w = self->s[3];
    self->s[2] = w;
    self->s[3] = (w ^ (w >> 21)) ^ t;
}
void initRandom_00939908(R *self, u32 seed) {
    s32 i;
    self->s[0] = 0x075bcd15;
    self->s[1] = 0x159a55e5;
    self->s[2] = 0x1f123bb5;
    self->s[3] = 0x05491333;
    seed ^= 0xac9365;
    for (i = 0; i < 100; i++) {
        seed ^= 0x65ac9365 >> (seed & 3);
        seed ^= (seed >> 4) ^ (seed >> 3) ^ (seed << 3) ^ (seed << 4);
        next(self, seed);
    }
}
