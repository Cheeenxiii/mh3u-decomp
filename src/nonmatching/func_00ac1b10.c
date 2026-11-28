/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x80];
    f32 unk80;
    u8 unk84;
} UnkStruct;

extern UnkStruct* lbl_00ac1b10;

int func_00ac1b10(void)
{
    if (lbl_00ac1b10->unk84 != 0) {
        return 0;
    }
    if (lbl_00ac1b10->unk80 > 1.0f) {
        return 1;
    }
    return 0;
}
