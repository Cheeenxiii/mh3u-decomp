/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xdc];
    u8 unk_dc;
    u8 pad2[2];
    u8 unk_df;
} UnkStruct;

extern UnkStruct *func_83918c(void);
extern void func_83bb64(void *arg, s32 a, s32 b);

void uEm015_vf68(void *arg)
{
    UnkStruct *s;
    s32 idx;

    s = func_83918c();
    idx = (s32)arg;
    s = (UnkStruct *)((u8 *)s + idx);
    if (s->unk_df == 0xa)
        return;
    if (*(f32 *)((u8 *)s + 0x894) > 0.0f)
        return;
    if (s->unk_dc == 0)
    {
        func_83bb64(arg, 0xd, 0xc);
        return;
    }
    if (s->unk_dc == 2)
        func_83bb64(arg, 0xd, 0xd);
}
