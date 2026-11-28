/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    s32 x;
    s32 y;
} Pair;

typedef struct {
    u8 pad[0x328];
    void *field328;
} Obj;

extern Pair data_0045640c[];

void func_0045640c(Obj *obj, s32 idx)
{
    Pair *p = &data_0045640c[idx];
    s32 a = p->x;
    s32 b = p->y;
    f32 arr[4];
    arr[0] = (f32)a;
    arr[1] = (f32)b;
    arr[2] = (f32)(a + 0x16);
    arr[3] = (f32)(b + 0x16);
    uDrawIDGUI_setColor(obj->field328, arr);
}
