/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x38];
    u32 unk38;
    u32 unk3c;
    u32 unk40;
} UnkStruct;

void func_00a3e530(void *arg0, UnkStruct **arg1)
{
    UnkStruct *s = *arg1;
    u32 *out = (u32 *)arg0;
    out[0] = s->unk38;
    out[1] = s->unk3c;
    out[2] = s->unk40;
    out[3] = 0;
}
