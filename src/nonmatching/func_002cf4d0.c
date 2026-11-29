/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
extern void requestEffect(void *o, u32 b, s32 c, s32 d, u32 e, s32 f);
typedef struct Obj { u8 pad[0xd62]; u8 idx; u8 pad2[0x1e64 - 0xd63]; P(void) p; } Obj;
void func_002cf4d0(Obj *self, u32 a)
{
    void **pp = &self->p;
    s32 m = -1;
    u8 i = self->idx;
    requestEffect(*pp, i, 0x28, 0x1e, a, m);
}
