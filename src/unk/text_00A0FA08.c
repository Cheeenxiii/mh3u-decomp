#include "types.h"

extern u8 *data_00c3b978;
typedef struct S { u8 pad[8]; char s[4]; } S;
typedef struct Obj { u8 pad[0xa4]; S *name; } Obj;
extern const char data_00b0569c[];

s32 func_00a0fa08(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x14;
    if (((*(u8 *)((u8 *)(temp_r0) + 0x48)) == 3) && ((*(u8 *)((u8 *)(temp_r0) + 0x49)) == 2)) {
        return 1;
    }
    return 0;
}

const char *func_00a0fa28(Obj *self)
{
    return self->name ? self->name->s : data_00b0569c;
}
