/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1f];
    u8 unk1f;
} UnkStruct;

extern UnkStruct *func_00605a8c_unk0;
extern u8 *func_00605a8c_unk1;

void func_00605a8c(void)
{
    u32 v;
    UnkStruct *p;
    u8 *q;

    p = func_00605a8c_unk0;
    q = func_00605a8c_unk1;
    v = p->unk1f;
    switch (v) {
    case 0:
        *(u32 *)(q + 0x20) = 0;
        break;
    case 1:
        *(u32 *)(q + 0x20) = 2;
        break;
    case 2:
        *(u32 *)(q + 0x20) = 0;
        break;
    case 3:
        *(u32 *)(q + 0x20) = 3;
        q[0x379] = 0;
        break;
    case 4:
        *(u32 *)(q + 0x20) = 4;
        break;
    }
}
