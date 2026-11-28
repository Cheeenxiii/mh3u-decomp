#include "types.h"
typedef struct O { u8 b0, b1, b2; u8 pad[9]; u16 hc; u16 he; } O;
s32 func_0060bf18(void *self, O *o)
{
    return (s16)(o->b2 * 100 + o->he * 10 + o->hc);
}
