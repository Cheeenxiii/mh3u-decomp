/* Not matching yet: equivalent code, a few instructions differ. */
/* name: copyTransform */
#include "types.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 w;
} Vec4;

void func_009062a0(void *self, void *a1, Vec4 *out, void *dst)
{
    Vec4 tmp;
    s32 *d;
    s32 *s;
    s32 i;

    if (out == 0) {
        return;
    }

    getTransform(&tmp);

    *out = tmp;

    if (dst == 0) {
        return;
    }

    if (out->x == 0x10 || out->x == 0x11 || out->x == 0x12) {
        return;
    }

    func_009ebff0(&tmp);

    d = (s32 *)dst;
    s = (s32 *)&tmp;
    for (i = 0; i < 6; i++) {
        d[i] = s[i];
    }
}
