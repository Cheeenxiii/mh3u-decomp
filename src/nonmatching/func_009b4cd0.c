/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x78];
    s32 unk78;
} UnkStruct;

void func_009b4cd0(u8 *r0, s32 r1, s32 r2)
{
    UnkStruct *s;
    void *p;
    u16 val;
    f32 f;

    p = *(void **)(r0 + 0xd5c);
    *(s32 *)((u8 *)p + 0x78) = r1;

    s = *(UnkStruct **)(r0 + 0xd5c + 0x100);
    s = *(UnkStruct **)((u8 *)s + 0x15c);

    val = divide(r1, r2);
    *(u32 *)((u8 *)s + 0xa0) = val;

    f = (f32)r2;
    *(f32 *)((u8 *)s + 0x94) = f;
    *(f32 *)((u8 *)s + 0x98) = f;

    *(s32 *)((u8 *)s + 0x78) += *(s32 *)((u8 *)s + 0x3c);
}
