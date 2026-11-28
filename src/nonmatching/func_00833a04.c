/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x37f];
    u8 unk37f;
    u8 unk380;
    u8 pad381[3];
    f32 unk384;
} UnkStruct;

void func_00833a04(void)
{
    UnkStruct *s;
    s = (UnkStruct *)((u8 *)0 + 0x1800 + 0x248);
    s = *(UnkStruct **)s;
    if (s->unk37f != 0 || s->unk380 != 0)
    {
        s->unk37f = 0;
        s->unk380 = 0;
        s->unk384 = 0.0f;
    }
}
