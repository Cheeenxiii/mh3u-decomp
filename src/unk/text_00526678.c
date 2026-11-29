#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x38]; P(void) f34; } Obj;
extern void updatePartsPosition(void *o, s32 a, s32 b, s32 c, s32 d);


void func_00526678(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        updatePartsPosition(self->f34, a, b, c, d);
}
