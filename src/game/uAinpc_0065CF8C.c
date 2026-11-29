#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x7f4]; s16 lim[1]; } P;
typedef struct Self { u8 pad[0xd5c]; P(P) p; } Self;
static __inline s16 mx(s16 x, s16 y) { if (x < y) return y; return x; }
static __inline s16 mx2(s16 x, s16 y) { return x < y ? y : x; }
static __inline s16 mx3(s16 y, s16 x) { if (x < y) return y; return x; }
static __inline s16 lim(Self *self, s32 idx) { return self->p->lim[idx]; }
void uAinpc_calcDamage(Self *self, s16 *src, s32 alt, s32 idx, s16 *a, s16 *b, s16 *c)
{
    if (alt) {
        *a = src[2];
        *c = src[3];
        if (lim(self, idx) < *a) *b = *a; else *b = lim(self, idx);
    } else {
        *a = src[0];
        *c = src[1];
        if (lim(self, idx) < *a) *b = *a; else *b = lim(self, idx);
    }
}
