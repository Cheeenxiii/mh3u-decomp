/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x104];
    void (*vf104)(void);
} UnkStruct;

void cBVHCollision_vf106(void *self, u32 a)
{
    UnkStruct *s = (UnkStruct *)self;
    f32 x;
    s->vf104();
    x = (f32)a;
    func_003ae098((u8 *)self + 0x44, x, 1.0f, 1.0f);
}
