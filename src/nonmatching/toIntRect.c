/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void expandBoundingBox_00a0e538(void *dst, s32 val);

void toIntRect(void *arg0)
{
    u8 buf[0x20];
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    s32 ia;
    s32 ib;
    s32 ic;
    s32 id;

    expandBoundingBox_00a0e538(buf, 0);
    a = *(f32 *)(buf + 0);
    b = *(f32 *)(buf + 4);
    c = *(f32 *)(buf + 0x10);
    d = *(f32 *)(buf + 0x14);
    ia = (s32)a;
    ib = (s32)b;
    ic = (s32)c;
    id = (s32)d;
    *(s32 *)((u8 *)arg0 + 0) = ia;
    *(s32 *)((u8 *)arg0 + 4) = ib;
    *(s32 *)((u8 *)arg0 + 8) = ic;
    *(s32 *)((u8 *)arg0 + 12) = id;
}
