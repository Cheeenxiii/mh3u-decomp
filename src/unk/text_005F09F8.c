#include "types.h"
#include "ptr.h"

typedef struct T { u8 a, b; } T;
extern T data_00b9b4bc[];
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
extern P(u8) data_00c43360;
extern s32 func_00999738(void *, void *);
extern void func_0099aa60(void *, s32, void *, s32);
extern void func_0099d4e4(void *, void *, s32);

void func_005f09f8(void *self, s32 a, u8 *o1, u8 *o2)
{
    s32 i;
    if (a == 1) i = 0;
    else if (a == 5) i = 1;
    else if (a == 6) i = 2;
    else if (a != 7) { *o1 = 0; *o2 = 0; return; }
    else i = 3;
    *o1 = data_00b9b4bc[i].a;
    *o2 = data_00b9b4bc[i].b;
}

void func_005f0a54(void *self, s32 a, s32 b)
{
    if (b) {
        func_0099aa60(data_00c43360, a, data_00c43360 + 0x1a0, func_00999738(data_00c43360, data_00c43360 + 0x18));
    } else {
        func_0099d4e4(data_00c43360, data_00c43360 + 0x18, a);
    }
}
