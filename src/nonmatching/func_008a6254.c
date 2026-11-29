#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32;
typedef float f32;
typedef unsigned char u8;
typedef struct { char pad[0x3c]; u8 f3c; char pad2[0x600 - 0x3d]; f32 f600; } D;
typedef struct { char pad[0x270]; f32 f270; char pad2[0x3a0 - 0x274]; f32 f3a0; char pad3[0xd5c - 0x3a4]; P(D) d; } S;
extern void func_00198688(S *, s32, s32, s32, f32, f32, s32, s32, s32);
void func_008a6254(S *self, s32 a, s32 b, s32 c)
{
    func_00198688(self, 0, self->d->f3c, a, (f32)c, self->d->f600, b, 0, 0);
    self->f270 = 1.0f;
    self->f3a0 = 0.0f;
}
