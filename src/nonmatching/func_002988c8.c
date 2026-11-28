/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xd];
    u8 field_d;
} Unk;

typedef struct {
    u8 field_0;
    u8 pad1[3];
    Unk *field_4;
} Arg;

void func_002988c8(Arg *arg)
{
    u8 b;
    u32 *q;
    u32 v;

    if (arg == 0)
        return;
    if (arg->field_0 != 0) {
        q = (u32 *)0;
    } else {
        b = arg->field_4->field_d;
        q = (u32 *)&arg->field_4->field_d;
        v = *q;
        if (b == v)
            return;
        q = (u32 *)arg->field_4;
    }
    while (1) {
        b = arg->field_4->field_d;
        v = *q;
        if (b == v)
            return;
        q++;
        if (*q == 0)
            break;
    }
}
