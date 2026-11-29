#include "types.h"

extern u8 *data_00c1bcb0;
s32 func_00a0f984(s32 arg0) { s32 vv2;
    vv2 = (*(s32 *)((u8 *)(data_00c1bcb0) + 0x48)); return (*(s32 *)((u8 *)(data_00c1bcb0) + 0x34)) | vv2;
}
extern u8 *data_00c3b978;
typedef struct S { u8 pad[8]; char s[4]; } S;
typedef struct Obj { u8 pad[0xa8]; S *name; } Obj;
extern const char data_00b0569c[];


u8 func_00a0f9a0(void) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(data_00c3b978) + 0x22B));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

const char *func_00a0f9bc(Obj *self)
{
    return self->name ? self->name->s : data_00b0569c;
}
