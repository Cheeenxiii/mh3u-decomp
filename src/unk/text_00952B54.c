#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x74]; P(void *) tbl; } Obj;

void *func_00952b54(Obj *self, s32 i)
{
    return self->tbl[i];
}

s32 func_00952b60(u8 *arg0) {
    if (LD(s32, arg0, 0x60) == 1) {
        return (LD(s32, arg0, 0x68));
    }
    return 0;
}

s32 func_00952b74(u8 *arg0) {
    if (LD(s32, arg0, 0x60) == 0) {
        return (LD(s32, arg0, 0x68));
    }
    return 0;
}
