#include "types.h"

s32 func_002a1760(u8 *);
s32 updateState_002a17f4(u8 *);
s32 func_002a1d60(u8 *);
typedef struct { u8 pad[0x28]; u32 flags; } S;
extern s32 func_002a1390(S *, s32);



s32 func_002a20fc(S *self)
{
    self->flags &= ~0x20000;
    return func_002a1390(self, 3);
}
