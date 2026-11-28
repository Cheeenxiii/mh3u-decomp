#include "types.h"

typedef struct O { u8 b0, b1, b2; u8 pad[9]; u16 hc; u16 he; } O;
extern void *data_00c406a0;
extern void func_00527aec(void *self);

s32 calcPrice(void *self, O *o)
{
    return (s16)(o->b2 * 100 + o->he * 10 + o->hc);
}

void func_0060c148(void)
{
    func_00527aec(data_00c406a0);
}
