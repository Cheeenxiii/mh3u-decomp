#include "types.h"
#include "ptr.h"

typedef struct O { u8 b0, b1, b2; u8 pad[9]; u16 hc; u16 he; } O;
extern P(void) data_00c406a0;
extern void func_00527aec(void *self);
s32 func_0057b0b0(s32);

s32 calcPrice(void *self, O *o)
{
    return (s16)(o->b2 * 100 + o->he * 10 + o->hc);
}

void func_0060c148(void)
{
    func_00527aec(data_00c406a0);
}

s32 func_0060c158(void *self, s32 arg1) {
    if ((arg1 != 0) && (func_0057b0b0(arg1) != 0)) {
        return 1;
    }
    return 0;
}
