/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct P { u8 pad[0xdc]; u8 fdc; u8 p1[2]; u8 fdf; u8 p2[0x7b4]; f32 f894; } P;
typedef struct S { u8 pad[0x1a48]; P *p; } S;
extern void func_0083918c(S *self);
extern void func_0083bb64(S *self, s32 a, s32 b);
void uEm066_vf68(S *self)
{
    P *p;
    func_0083918c(self);
    p = self->p;
    if (p->fdf != 0xa && p->f894 <= 0.0f) {
        switch (p->fdc) {
        case 0: func_0083bb64(self, 0xd, 0xc); break;
        case 2: func_0083bb64(self, 0xd, 0xd); break;
        }
    }
}
