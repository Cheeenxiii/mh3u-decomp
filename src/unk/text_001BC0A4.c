#include "types.h"
#include "ptr.h"
typedef struct P { s32 d; s32 x; } P;
typedef struct Q { u8 p[0x6c]; P(void) f6c; } Q;
typedef struct R { u8 p[0x24]; f32 f24; } R;
typedef struct A { u8 p[0xa0]; P(R) fa0; u8 p2[0x7c]; P(Q) f120; } A;
extern void func_001c04c0(A *self, s32 b, s32 d, s32 c);
void func_001bc0a4(A *self, void *a, s32 b, s32 c, P q)
{
    func_001c04c0(self, b, q.d, c);
    self->f120->f6c = a;
    self->fa0->f24 = (f32)q.x;
}
