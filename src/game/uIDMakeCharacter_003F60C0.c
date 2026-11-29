#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x34]; u32 f34; } G;
extern P(G) data_00c1bcb0;
s32 uIDMakeCharacter_checkFlag_003f60c0(void *self, u32 m)
{
    if (data_00c1bcb0->f34 & m) return 1;
    return 0;
}
