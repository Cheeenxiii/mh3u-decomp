#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct { char pad[0x38]; char v38[0x4c]; u32 f84; char pad2[0x288 - 0x88]; char v288[0x10]; } P;
typedef struct { char pad[0x1a48]; P(P) p; } S;
extern u32 calcAngle_00584cd8(void *, void *);
extern u32 uEnemy_calcTurnAngle(S *, u32, u32, s32);
static __inline s32 turn(S *self, u32 t, s32 a)
{
    u32 r = uEnemy_calcTurnAngle(self, t, (u16)self->p->f84, a);
    self->p->f84 = r;
    return r == t;
}
s32 func_008357b0(S *self, s32 a)
{
    return turn(self, (u16)calcAngle_00584cd8(self->p->v38, self->p->v288), a);
}
