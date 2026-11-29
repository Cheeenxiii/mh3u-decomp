#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x38]; P(void *) tbl; } Obj;

s32 func_002da798(u8 *arg0, s32 arg1) {
    return (LD(s32, arg0, 0x40)) + (arg1 << 5);
}

void *func_002da7a4(Obj *self, s32 i)
{
    return self->tbl[i];
}

s32 func_002da7b0(u8 *arg0, s32 arg1) {
    return (LD(s32, arg0, 0x44)) + (arg1 * 0x10);
}
