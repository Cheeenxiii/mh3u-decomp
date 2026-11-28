#include "types.h"

typedef struct Obj { u8 pad[0xb9]; u8 fa4; } Obj;
extern u8 *data_00c42f28;

void func_0058f198(Obj *self)
{
    self->fa4 = 1;
}

u8 func_0058f1a4(s32 arg0) {
    u8 *var_r0;

    var_r0 = (u8 *)arg0 + 0x138;
    if (var_r0 == NULL) {
        return (u8) var_r0;
    }
    if ((*(u8 *)((u8 *)(data_00c42f28) + 0x20)) == 0) {
        return (*(u8 *)((u8 *)(var_r0) + 0xE8));
    }
    return 0;
}
