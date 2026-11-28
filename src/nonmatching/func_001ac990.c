/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0xcc - 0xb0];
    f32 unkCC;
    u8 padD0[0xd8 - 0xd0];
    u32 unkD8;
} UnkStruct;

extern void func_001ac990_helper(UnkStruct *);

void func_001ac990(UnkStruct *self)
{
    u32 *p;
    func_001ac990_helper(self);
    self->unkAC = 0xa;
    self->unkCC = 0.0f;
    self->unkD8 = (u32)((u8 *)self + 0xb0);
    p = (u32 *)((u8 *)self + 0xb0);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
}
