/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00ca8bec;

s32 getItem_00ab1038(u32 arg0) {
    s32 *temp_r0;

    if (arg0 < 0x20U) {
        temp_r0 = LDP(s32, data_00ca8bec + (arg0 * 4), 0x828);
        if (temp_r0 != NULL) {
            return *temp_r0;
        }
    }
    return 0;
}
