/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xd5c];
    s16 *unkD5C;
} S;

void uAinpc_calcDamage(S *s, u8 *p, s32 flag, s32 idx, s16 *out1, s16 *out2, s16 *out3)
{
    s16 *tbl;
    s16 a;
    s16 b;
    s16 v;

    if (flag != 0) {
        a = *(s16 *)(p + 4);
        *out1 = a;
        b = *(s16 *)(p + 6);
        *out2 = b;
    } else {
        a = *(s16 *)(p + 0);
        *out1 = a;
        b = *(s16 *)(p + 2);
        *out2 = b;
    }
    tbl = s->unkD5C;
    a = *out1;
    v = tbl[idx];
    if (v < a) {
        *out3 = a;
    } else {
        *out3 = v;
    }
}
