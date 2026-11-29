#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u32 a, b; } P8;
typedef struct { u8 pad[0x138]; P8 p; } Sub;
typedef struct { u8 pad[0x18]; Sub s; } S;
extern volatile u32 data_00b05408[];
extern P(u32) data_00c1bcd0[];
extern P(void) data_00c9f3a8;
extern void func_009960e4(void *, P8 *, u32, u32);
extern void func_0099680c(void *, u32 *, u32, s8 *);
s8 func_002a23f8(S *self, u32 i)
{
    if (i < 12) {
        s8 b = 0;
        Sub *s = &self->s;
        if (data_00b05408[i] == 1)
            func_009960e4(data_00c9f3a8, &s->p, s->p.a, s->p.b);
        func_0099680c(data_00c9f3a8, data_00c1bcd0[i], data_00b05408[i] & 0xff, &b);
        return b;
    }
    return 0;
}
