#include "types.h"
typedef struct O { u8 pad[0x135]; u8 f1a; } O;


s32 func_00954450(void *self, O *o, s32 n)
{
    if (o->f1a) {
        if (n >= 0x18) return 1;
    }
    return 0;
}
