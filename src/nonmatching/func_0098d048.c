/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateRenderState */
#include "types.h"

s32 allocMemory_00ac0204(s32);
s32 func_00ac0480();
void func_00ac1b64(void);
s32 func_00ac1ff8(s32, s32, s32, s32, s32);
s32 func_00ac2448(s32);
s32 sLtRender_measureRenderTime(u8 *);

void func_0098d048(u8 *arg0) {
    s32 flags;
    s32 a;
    s32 b;
    u8 *p4;
    u8 *p6;
    u8 *p5;
    s32 idx;
    s32 v;

    flags = *(s32 *)(arg0 + 0x6BB0);
    a = *(s32 *)(arg0 + 0x6D54);
    b = *(s32 *)(arg0 + 0x6D58);
    if ((flags & 2) == 0) {
        idx = (~a & 1) * 0x20;
        *(s32 *)(arg0 + 0x6D54) = (a == 0);
        p4 = arg0 + idx + 0x6C34;
        p6 = arg0 + idx + 0x6C94;
        p5 = arg0 + (~b & 1) * 0x20 + 0x6CF4;
        if (b == 0) {
            b = 1;
            goto store;
        }
    } else {
        if (a < 2) {
            p4 = arg0 + a * 0x20 + 0x6C54;
            p6 = arg0 + a * 0x20 + 0x6CB4;
        } else {
            p4 = arg0 + 0x6C34;
            p6 = arg0 + 0x6C94;
        }
        if (b < 2) {
            p5 = arg0 + b * 0x20 + 0x6D14;
        } else {
            p5 = arg0 + 0x6CF4;
        }
        if (a < 2) {
            a = a + 1;
        } else {
            a = 0;
        }
        *(s32 *)(arg0 + 0x6D54) = a;
        if (b < 2) {
            b = b + 1;
            goto store;
        }
    }
    b = 0;
store:
    *(s32 *)(arg0 + 0x6D58) = b;
    v = *(s32 *)(arg0 + 0x6B98);
    if (flags & 0x400) {
        v ^= 1;
    }
    allocMemory_00ac0204(*(s32 *)(arg0 + v * 4 + 0x88EC));
    func_00ac1b64();
    sLtRender_measureRenderTime(arg0);
    *(s32 *)(arg0 + 0x8904) = *(s32 *)p4;
    *(s32 *)(arg0 + 0x8908) = *(s32 *)p5;
    flags = *(s32 *)(arg0 + 0x6BB0);
    if ((flags & 0x40) == 0 || (flags & 0x1000000) == 0 || (flags & 0x6000000) != 0) {
        func_00ac1ff8(0x400, *(s32 *)(p4 + 4), *(s32 *)(p4 + 4), *(s32 *)(p4 + 0x10), *(s32 *)(p4 + 0x1C));
    } else {
        func_00ac1ff8(0x400, *(s32 *)(p4 + 4), *(s32 *)(p6 + 4), *(s32 *)(p4 + 0x10), *(s32 *)(p4 + 0x1C));
    }
    func_00ac1ff8(0x401, *(s32 *)(p5 + 4), 0, *(s32 *)(p5 + 0x10), *(s32 *)(p5 + 0x1C));
    func_00ac2448(0x402);
    func_00ac0480();
}
