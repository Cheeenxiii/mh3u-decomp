/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    void *unk4;
    u32 unk8;
    u32 unkC;
} Node;

typedef struct {
    u8 pad0[0x20];
    u32 unk20;
    u8 pad24[0xa0];
    u32 unkC4;
    u8 padC8[0xc];
    u32 unkD4;
    u8 padD8[0x80];
    u32 unk158;
} Obj;

extern void mulMatrix_00402270(void *dst, void *obj, u32 a, u32 b, u32 c, f32 d);

void calcSkinningMatrix_0048f400(Obj *obj)
{
    Node *node;
    u8 buf[0x48];
    f32 m[12];

    node = *(Node **)((u8 *)obj + 0xa8);
    while (node != 0) {
        u32 v;
        u32 idx;
        u32 off;
        u32 off2;
        f32 *p;
        f32 x, y, z;

        v = node->unkC;
        idx = (v >> 20) & 0x10;
        off = (v >> 22) & 4;
        off2 = (u32)node + off;

        mulMatrix_00402270(buf, obj, (u16)v, (u32)node + idx + 0x80, (u32)node + idx + 0x60, *(f32 *)(off2 + 0x40));

        {
            u32 a = (u16)node->unk8;
            u32 b = (u16)obj->unkD4;
            u32 c = obj->unkC4;
            u32 d = obj->unk20;
            p = (f32 *)(b * a + c + d);

            x = *(f32 *)(buf + 8);
            y = *(f32 *)(buf + 0xc);
            z = *(f32 *)(buf + 0x10);
            m[0] = *(f32 *)(buf + 0x18);
            m[1] = *(f32 *)(buf + 0x1c);
            m[2] = *(f32 *)(buf + 0x20);
            m[3] = *(f32 *)(buf + 0x28);
            m[4] = *(f32 *)(buf + 0x2c);
            m[5] = *(f32 *)(buf + 0x30);

            {
                f32 s0, s1, s2;
                f32 p0, p1, p2;

                p0 = p[0];
                p1 = p[1];
                p2 = p[2];

                s0 = x * p0;
                s1 = y * p0;
                s2 = z * p0;
                s0 += m[0] * p1;
                s1 += m[1] * p1;
                s2 += m[2] * p1;
                s0 += m[3] * p2;
                s1 += m[4] * p2;
                s2 += m[5] * p2;

                {
                    u32 t = (node->unkC << 7) >> 31;
                    f32 *dst = (f32 *)((u32)p + (t << 4) + 0x10);
                    dst[3] = 0.0f;
                    dst[0] = s0;
                    dst[1] = s1;
                    dst[2] = s2;
                }
            }
        }

        node = node->unk4;
    }
}
