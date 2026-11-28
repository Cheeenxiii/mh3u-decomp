/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00194c68(void);
extern s32 func_00a2ffd0(s32, s32);
extern void setColorFromFloat(void *, void *);

void func_001987f4(void *a0, s32 a1, s32 *a2)
{
    s32 tmp[4];
    s32 out[4];
    s32 v;

    v = *(s32 *)((u8 *)a0 + 0xf0);
    if (v == 0) {
        return;
    }
    if (func_00194c68() == 0) {
        return;
    }
    if (func_00a2ffd0(v, 0) == 0) {
        return;
    }
    setColorFromFloat(tmp, out);
    *a2 = out[0];
}
