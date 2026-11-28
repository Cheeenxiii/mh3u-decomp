/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setReverb */
#include "types.h"

typedef struct {
    u8 pad[0x48];
    s32 mRefCount;
    u32 mAttr;
    u32 mSize;
    u64 mID;
    u8 pad2[0x6c - 0x58];
    u8 mReverb[0x6c];
} rLtSoundReverb;

extern void func_0x319e20(void *, void *);
extern void func_0x97dbbc(void *, void *);

void rLtSoundReverb_vf4(rLtSoundReverb *self, void *arg)
{
    u8 buf[0x3c];
    u32 *p;
    u32 *q;
    u32 a, b, c, d;

    p = (u32 *)buf;
    q = (u32 *)((u8 *)self + 0x6c);
    p[0] = (u32)q;
    *(u16 *)(buf + 4) = 1;
    *(u16 *)(buf + 6) = 0;
    *(u32 *)(buf + 0x14) = 0;
    *(u32 *)(buf + 8) = (u32)self;
    *(u32 *)(buf + 0xc) = (u32)q;

    a = *(u32 *)((u8 *)self + 0x48);
    b = *(u32 *)((u8 *)self + 0x4c);
    *(u32 *)(buf + 0x1c) = a;
    *(u32 *)(buf + 0x20) = b;

    c = *(u32 *)((u8 *)self + 0x50);
    d = *(u32 *)((u8 *)self + 0x54);
    *(u32 *)(buf + 0x24) = c;
    *(u32 *)(buf + 0x28) = d;

    *(u32 *)(buf + 0x2c) = 0;
    *(u32 *)(buf + 0x30) = 0;
    *(u32 *)(buf + 0x34) = 0;

    func_0x319e20(arg, buf);
    func_0x97dbbc(self, arg);
}
