/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void **data_00ca8980;
extern s32 rEffectList_DTI;

void func_00165e60(s32 arg1) {
    void **p;
    s32 *r;
    s32 a;
    s32 b;

    p = data_00ca8980;
    r = &rEffectList_DTI;
    a = arg1;
    b = 1;
    (*(s32 (**)(void **, s32 *, s32, s32))((u8 *)(*p) + 0x30))(p, r, a, b);
}
