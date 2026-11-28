/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d8c560;

void setFlag_00ac071c(s32 arg0) {
    s32 *p;

    p = *(s32 **)((u8 *)(&data_00d8c560) + 0x9C);
    if (p != NULL) {
        if (arg0 == -1) {
            *(s8 *)((u8 *)p + 0x34) = 1;
        } else {
            *(s8 *)(*(s32 *)((u8 *)p + 0x18) + ((arg0 * 0x1C) - 0x1B)) = 1;
        }
    }
}
