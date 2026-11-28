/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x24];
    void *(*vtable24)(s32, s32);
} Vtbl;

typedef struct {
    u32 field0;
    u32 field4;
    u8 pad8[4];
    u32 fieldC;
    u32 field10;
    u32 field14;
} Obj;

extern Vtbl **lbl_105828;
extern u8 *lbl_1C;
extern u8 *lbl_20;

void MtCollisionUtil_MtFunc32_createInstance(void)
{
    Obj *o;
    u32 *p;
    u32 a;
    u32 b;

    o = (Obj *)(*lbl_105828)->vtable24(0x18, 0x10);
    if (o != 0) {
        o->field4 = 0;
        o->field0 = (u32)lbl_1C;
        p = (u32 *)(lbl_20 + 0x68);
        a = p[0];
        b = p[1];
        o->field14 = 0;
        o->fieldC = a;
        o->field10 = b;
    }
}
