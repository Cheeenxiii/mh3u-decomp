#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x38]; P(void) f34; } Obj;
extern void updatePartsVisibility_00532040(void *o, s32 a, s32 b, s32 c, s32 d);


void func_0052612c(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        updatePartsVisibility_00532040(self->f34, a, b, c, d);
}
