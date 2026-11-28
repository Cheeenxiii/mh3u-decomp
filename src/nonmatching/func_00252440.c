/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initObject */
#include "types.h"

typedef struct {
    u8 pad0[0x48];
    u32 field48;
    u8 field4C;
    u8 field4D;
    u8 field4E;
    u8 field4F;
    u8 field50;
    u8 pad51[0x18];
    u32 field68;
    u32 field6C;
    u8 pad70[0x20];
    u8 field90;
    u8 pad91[0x7F];
    u8 field110;
} Obj;

void func_00252440(Obj *base, s32 index, u32 a, u8 b, u8 c, u8 d, u8 e, u32 f, u32 g, u32 h)
{
    Obj *obj;
    u32 *dst;

    obj = (Obj *)((u8 *)base + index * 0x9D0);
    obj->field48 = a;
    obj->field4C = index;
    obj->field4D = b;
    obj->field4E = c;
    obj->field4F = d;
    obj->field50 = e;
    obj->field68 = f;
    obj->field6C = g;
    dst = (u32 *)((u8 *)obj + 0x60);
    dst[0] = h;
    dst[1] = h;
    func_00252440_helper((u8 *)obj + 0x68, h, 0x80);
    obj->field110 = 0;
    func_00252440_final((u8 *)obj + 0xE0, g);
}
