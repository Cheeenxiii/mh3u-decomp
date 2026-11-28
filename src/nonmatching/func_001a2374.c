/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initState */
#include "types.h"

typedef struct {
    u8 pad0[0xa0];
    u32 *fieldA0;
    u8 pad1[0x20];
    u32 *fieldC4;
} State;

void func_001a2374(State *self, u32 a, u32 b, u32 c, float s0)
{
    u32 *p;
    void (*fn)(u32);

    *(u32 *)self->fieldC4 = 1;
    self->fieldC4[3] = c;
    *(float *)(self->fieldC4 + 2) = s0;
    p = self->fieldA0;
    p[0x17] = a;
    p[2] = b;
    p[3] = 2;
    *(float *)(p + 9) = 1.0f;
    p[1] = 1;
    fn = *(void (**)(u32))(*(u32 *)a + 0x84);
    fn(a);
    self->fieldA0[0x18] = (u32)fn;
    func_001a2374(self, 0, 0, 0, 0.0f);
}
