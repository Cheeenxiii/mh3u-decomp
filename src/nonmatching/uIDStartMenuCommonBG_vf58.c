/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
} UnkStruct;

extern void func_0x54937c(f32);
extern void func_0xa2dd74(void *, s32);
extern void func_0x140a0c(void *, s32, s32);

void uIDStartMenuCommonBG_vf58(void *arg0)
{
    UnkStruct *s = (UnkStruct *)arg0;
    void (*fn)(void *);

    func_0x54937c(0.0f);
    s->flags = (s->flags & ~0x3000000 & ~0xff0000) | 0x20000 | 0x4000;
    fn = *(void (**)(void *))(*(u8 **)arg0 + 0x70);
    fn(arg0);
    func_0xa2dd74(arg0, 5);
    func_0x140a0c(arg0, 0, 0);
}
