/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    s32 x;
    s32 y;
} S;

extern u32 func_0051ca28(void);
extern void func_0051cae8(u8 *arg0);
extern s32 func_00a2ddec(void *r0, void *r1, void *r2);

void uIDMakeCharacter_createEffect(void *r0, void *r1)
{
    u8 buf[0x1c];
    S *s;
    f32 f0;
    f32 f1;
    f32 f2;
    s32 r;

    if (func_0051ca28() == 0)
        return;

    s = (S *)(buf + 0x10);
    func_0051cae8((u8 *)s);

    f0 = 0.0f;
    f1 = (f32)s->x;
    f2 = (f32)s->y;

    *(f32 *)(buf + 8) = f0;
    *(f32 *)(buf + 0xc) = f0;
    *(f32 *)buf = f1;
    *(f32 *)(buf + 4) = f2;

    r = func_00a2ddec(r0, buf, r1);
    *(s32 *)((u8 *)r0 + 0x1f4) = r;
}
