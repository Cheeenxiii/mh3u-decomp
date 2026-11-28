/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
} UnkStruct;

extern void func_0x54937c(f32);
extern void func_0xa2dd74(void *, s32, f32, f32);
extern void func_0x140a0c(void *, s32, s32);
extern void func_0xa2dd50(void *, s32, s32);
extern void func_0x292c4c(void *, void *);

void uIDOptPlayModest_vf58(void *arg0)
{
    UnkStruct *s;
    f32 buf[4];
    f32 a;
    f32 b;
    u32 f;

    s = (UnkStruct *)arg0;

    a = 0.0f;
    buf[0] = a;
    buf[1] = a;
    buf[2] = a;
    buf[3] = a;

    func_0x54937c(a);

    a = 1.0f;
    b = 1.0f;
    buf[0] = a;
    buf[1] = b;

    func_0xa2dd74(arg0, 0xb, a, b);
    func_0x140a0c(arg0, 0x14, 0);
    func_0xa2dd50(arg0, 0x18, 1);
    func_0x292c4c(arg0, buf);

    f = s->flags;
    f &= ~0x3000000;
    f &= ~0xff0000;
    f |= 0x20000;
    f &= ~0x4000;
    s->flags = f;

    (*(void (**)(void *))(*(u32 *)arg0 + 0x70))(arg0);
}
