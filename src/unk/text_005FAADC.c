#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x178]; s32 f178; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Pl;
typedef struct { u8 f0, f1, f2; u8 pad[0xd]; P(Pl) f10; u8 pad2[0x15]; u8 f29; } Q;
typedef struct { u8 pad[0x67d0]; Q q; } S;
extern s32 isFlagSet_005d65cc(S *self, u32 m);
void func_005faadc(S *self) {
    Q *q = &self->q;
    if (q->f2 == 0) {
        if (isFlagSet_005d65cc(self, 0x3c000000) == 0) q->f29 = 1;
        else if (q->f29 == 1) {
            D *d = q->f10->d;
            if (isFlagSet_005d65cc(self, 0xc000000)) {
                if (isFlagSet_005d65cc(self, 0x8000000)) d->f178 -= 0x400;
                if (isFlagSet_005d65cc(self, 0x4000000)) d->f178 += 0x400;
            }
        }
    }
}
