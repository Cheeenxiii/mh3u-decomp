/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00d8c560;

void setFlag_00ac071c(s32 arg0) {
    s32 *p;

    p = LDP(s32, &data_00d8c560, 0x9C);
    if (p != NULL) {
        if (arg0 == -1) {
            LD(s8, p, 0x34) = 1;
        } else {
            *(s8 *)(LD(s32, p, 0x18) + ((arg0 * 0x1C) - 0x1B)) = 1;
        }
    }
}
