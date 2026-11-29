/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x3d]; u8 f3d, f3e; u8 pad2[3]; u8 f42; u8 pad3[0x56c - 0x43]; u8 f56c; u8 pad4[0x1468 - 0x56d]; u8 f1468; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern void func_008a6254(S *, s32, s32, s32);
extern void uPlayer_setup(S *, s32, s32, s32);
static void fin(S *self, s32 a, s32 z, s32 d) { self->d->f42 = 1; uPlayer_setup(self, a, z, d); }
void uPlayer_startMotion_0091c0f4(S *self, u8 a, s32 b, s32 c, s32 d)
{
    D *q;
    if (b > 0) b = -b;
    self->d->f3d = a;
    q = self->d; q->f56c = 1;
    q = self->d;
    if (q->f3e == 0xc && q->f1468 == 2) {
        func_008a6254(self, 0x33, b, c);
        fin(self, 0xc, 0, d);
    } else if (q->f1468 == 3) {
        func_008a6254(self, 0x15, b, c);
        fin(self, 0, 0, d);
    } else {
        func_008a6254(self, 1, b, c);
        fin(self, 0, 0, d);
    }
}
