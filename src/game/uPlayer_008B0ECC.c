#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x608]; u32 f608; u32 f60c; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
static __inline void clr(u32 *p, u32 f) { *p &= ~f; }
static __inline void clr2(u32 *p, u32 f) { u32 v = *p; *p = v & ~f; }
static __inline void clr3(u32 *p, u32 f) { *p &= ~(f & 0x7fffffff); }
void uPlayer_clearMotionFlag(S *self, u32 f) { D *d = self->d; if (f & 0x80000000) { u32 m = f & 0x7fffffff; d->f60c &= ~m; } else clr(&d->f608, f); }
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;


void func_008b0f04(Self *self, u32 f)
{
    D *d = self->d;
    if (f & 0x80000000) {
        d->f60c |= f & 0x7fffffff;
    } else {
        u32 *p = &d->f608;
        *p = f | d->f608;
    }
}
