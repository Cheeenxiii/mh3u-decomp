/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x1A48];
    u32 *unk1A48;
} UnkStruct;

void func_0084d790(void)
{
    UnkStruct *s = (UnkStruct *)0x1800;
    f32 v = 0.0f;
    u32 *p;

    p = s->unk1A48;
    *(f32 *)((u8 *)p + 0x260) = v;
    p = s->unk1A48;
    *(f32 *)((u8 *)p + 0x264) = v;
    p = s->unk1A48;
    *(f32 *)((u8 *)p + 0x268) = v;
    p = s->unk1A48;
    *(f32 *)((u8 *)p + 0x270) = v;
    p = s->unk1A48;
    *(f32 *)((u8 *)p + 0x274) = v;
    p = s->unk1A48;
    *(f32 *)((u8 *)p + 0x278) = v;
    p = s->unk1A48;
    *(f32 *)((u8 *)p + 0x264) = v;
}
