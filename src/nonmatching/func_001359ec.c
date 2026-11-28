/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[4];
    u32 fieldC;
    u8 pad10[0xc];
    u32 field1c;
    u32 field20;
    u8 pad24[8];
    u32 field2c;
} S;

void func_001359ec(S *r0, u8 *r1)
{
    u32 f;
    u32 b;
    u8 *p;

    f = r0->flags;
    if (f & 0x800000)
    {
        if (f & 0x200000)
        {
            u32 a = r0->field20;
            u8 *ip = (u8 *)r0->pad8;
            b = r0->field1c;
            ip = (u8 *)((u32)ip + ((s32)a >> 1));
            if (a & 1)
            {
                u32 fn = *(u32 *)(ip + b);
                u32 arg = r0->field2c;
                ((void (*)(u8 *, u32))fn)(ip, arg);
            }
            else
            {
                u32 fn = *(u32 *)(ip + b);
                ((void (*)(void))fn)();
            }
        }
        else
        {
            b = r0->field1c;
            p = (u8 *)r0->pad8;
            p = (u8 *)((u32)p + ((s32)b >> 1));
            if (b & 1)
            {
                u32 fn = *(u32 *)p;
                u32 arg = r0->field2c;
                ((void (*)(u8 *, u32))fn)(p, arg);
            }
            else
            {
                u32 fn = *(u32 *)(p + b);
                ((void (*)(void))fn)();
            }
        }
    }
    else
    {
        u32 idx = r0->field2c;
        u8 *dst = (u8 *)r0->fieldC;
        dst = dst + idx * 0x28;
        *(u32 *)(dst + 0) = *(u32 *)(r1 + 0);
        *(u32 *)(dst + 4) = *(u32 *)(r1 + 4);
        *(u32 *)(dst + 8) = *(u32 *)(r1 + 8);
        *(f32 *)(dst + 0xc) = 0.0f;
        *(u32 *)(dst + 0x10) = *(u32 *)(r1 + 0x10);
        *(u32 *)(dst + 0x14) = *(u32 *)(r1 + 0x14);
        *(u32 *)(dst + 0x18) = *(u32 *)(r1 + 0x18);
        *(f32 *)(dst + 0x1c) = 0.0f;
        *(u32 *)(dst + 0x20) = *(u32 *)(r1 + 0x20);
    }
}
