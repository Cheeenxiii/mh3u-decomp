/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setState */
#include "types.h"

typedef struct {
    u8 padding[0x87a];
    u8 state;
} SubStruct;

typedef struct {
    u8 padding[0xd5c];
    SubStruct *sub;
} MainStruct;

void func_00669394(MainStruct *self, u32 state)
{
    SubStruct *sub;
    s32 val;

    sub = self->sub;
    switch (state) {
    case 0:
    case 2:
    case 3:
    case 5:
    case 6:
    case 8:
        val = 0;
        break;
    case 1:
    case 4:
    case 7:
    case 9:
        val = 1;
        break;
    default:
        val = -1;
        break;
    }

    if (sub->state == val) {
        return;
    }
    if (sub->state != val) {
        sub->state = val;
    }
}
