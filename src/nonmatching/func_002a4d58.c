/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32* g_002a4d58_global; /* placeholder */

extern void func_0x5f09f8(u32 base, u8 b, u8* sp, u8* sp4);

void func_002a4d58(s32 a0, s32 a1, s32 a2)
{
    u8 sp[4];
    u8 sp4[4];
    u32 base;
    u8* p;
    s32 i;
    u8 val;
    u8 byte;

    p = (u8*)(a2 + 0x18);
    base = *g_002a4d58_global;
    {
        u8* ptr = (u8*)(base + 0x4c00 + 0x118);
        if (ptr != 0) {
            byte = ptr[2];
            func_0x5f09f8(base, byte, sp, sp4);
        }
    }

    for (i = 0; i < 8; i++) {
        val = sp[0];
        val = (u8)(a1 - val);
        {
            u8* q = p + i;
            u8 b = q[0x15a];
            if (val == 0) {
                b |= 4;
            } else if (b != 0) {
                b &= ~4;
            }
            q[0x15a] = b;
        }
    }
}
