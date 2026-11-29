#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x45e]; u8 fa4; } Obj;
s32 setFlags_00535d70(u8 *, s32, s32);

void func_0034be8c(Obj *self)
{
    self->fa4 = 0;
}

void uIDCockpitSign_vf54(u8 *arg0) {
    u32 var_r4;
    u8 *p;

    var_r4 = 0;
    p = arg0 + 0x45E;
    *p = 1;
    do {
        setFlags_00535d70(arg0, LD(s32, arg0 + (var_r4 * 4), 0x1F8), 0);
        var_r4 += 1;
    } while (var_r4 <= 0x1BU);
}
