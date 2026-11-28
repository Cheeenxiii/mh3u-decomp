#include "types.h"
typedef struct { u8 pad[0x70]; u32 fl; } O;
void func_00535f7c(void *self, O *o, s32 on)
{
    if (o) {
        if (on) o->fl |= 1; else o->fl &= ~1;
    }
}
