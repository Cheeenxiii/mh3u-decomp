/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xc];
    f32 f_c;
    u8 pad10[0xc];
    f32 f_1c;
} Out;

void func_009fde68(void)
{
    u32 *r1;
    u32 r2;
    u32 r3;
    u32 *ip;
    u32 *p;
    Out *o;
    f32 s0;

    r1 = (u32 *)0;
    r2 = r1[1];
    r3 = r1[3];
    if (r2 & 0x800000) {
        r2 = r1[4];
        if (r2 & 0x200000) {
            ip = (u32 *)r1[2];
            ip = (u32 *)((u8 *)ip + ((s32)r2 >> 1));
            if (r2 & 1) {
                r2 = ip[0];
                r3 = ((u32 *)r2)[r3];
                r2 = r1[0xb];
                ((void (*)(u32 *, u32 *))r3)(ip, r1);
                return;
            }
            r1 = (u32 *)r1[2];
            r1 = (u32 *)((u8 *)r1 + ((s32)r2 >> 1));
            if (r2 & 1) {
                r2 = r1[0];
                r3 = ((u32 *)r2)[r3];
                ((void (*)(u32 *))r3)(r1);
                return;
            }
            r1 = (u32 *)r1[0xb];
            s0 = 0.0f;
            o = (Out *)0;
            o->f_c = s0;
            r1 = (u32 *)((u8 *)r1 + (r3 << 5));
            o->f_1c = s0;
            o->pad0[0] = 0;
            p = (u32 *)o;
            p[0] = r1[0];
            p[1] = r1[1];
            p[2] = r1[2];
            p[4] = r1[4];
            p[5] = r1[5];
            p[6] = r1[6];
            return;
        }
    }
}
