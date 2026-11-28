/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x20];
    u32 field20;
    u32 field24;
} StructA;

typedef struct {
    u8 pad0[0x118];
    u32 field118;
    u32 field11c;
} StructB;

typedef struct {
    u16 field0;
    u16 field2;
    u16 field4;
    u16 field6;
    u32 field8;
    u32 fieldc;
    u32 field10;
    u32 field14;
    u32 field18;
    u32 field1c;
    u32 field20;
    u32 field24;
    u32 field28;
    u32 field2c;
    u32 field30;
    u32 field34;
} StackStruct;

extern void func_319e20(u32 arg0, StackStruct *arg1);
extern u8 data_00000000[];

void nCollision_cObjectBase_vf4(u32 arg0, u32 arg1)
{
    StackStruct s;
    StructA *a;
    StructB *b;
    u32 base;

    base = (u32)data_00000000 - 0x178;
    a = (StructA *)(base + 0x100);
    b = (StructB *)(base + 0x118);

    s.field4 = 3;
    s.field6 = 0;
    s.field8 = arg0;
    s.fieldc = arg0 + 4;
    s.field14 = 0;

    s.field1c = b->field118;
    s.field20 = b->field11c;
    s.field24 = a->field20;
    s.field28 = a->field24;
    s.field2c = 0;
    s.field30 = 0;
    s.field34 = 0;

    func_319e20(arg1, &s);
}
