#include "types.h"
typedef struct O { u8 pad[0x70]; u32 f70; } O;
extern O *func_00a2dd50(void *self, s32 a, s32 b);
void func_00535fa8(void *self, s32 a, s32 on)
{
    O *o = func_00a2dd50(self, a, 1);
    if (o) {
        if (on) o->f70 |= 1; else o->f70 &= ~1;
        if (on) o->f70 |= 2; else o->f70 &= ~2;
    }
}
