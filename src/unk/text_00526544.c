#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_00530c1c(void *p);
s32 setValue_0098a9fc(s32, s32, s32);
extern s32 data_00ca8944;

void func_00526544(Obj *self)
{
    if (self->f3f4)
        func_00530c1c(self->f3f4);
}

s32 setState_00526558(u8 *arg0, s8 arg1) {
    if ((*(s8 *)(arg0 + 0x1C)) == arg1) {
        return 0;
    }
    (*(s8 *)(arg0 + 0x1C)) = arg1;
    if (arg1 == 1) {
        setValue_0098a9fc(data_00ca8944, 1, (*(s32 *)(arg0 + 0x20)));
    } else {
        setValue_0098a9fc(data_00ca8944, 1, 0);
    }
    return 1;
}
