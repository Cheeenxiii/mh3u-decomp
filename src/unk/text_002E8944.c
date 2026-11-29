#include "types.h"
#include "ptr.h"

s32 applyPlayerData_0099c538(s32, s32, s32);
extern s32 data_00c43360;
typedef struct Obj { u8 pad[0x570]; P(void) f3f4; } Obj;
extern void func_002d95fc(void *p);

void func_002e8944(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        applyPlayerData_0099c538(data_00c43360, arg0 + (arg2 * 0x148) + 0x78, arg1);
    }
}

void func_002e8978(Obj *self)
{
    if (self->f3f4)
        func_002d95fc(self->f3f4);
}
