/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00166c10(s32);
extern s32 data_00ca8920;

s32 uEm074_vf56(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x1F40)) != -1) {
        func_00166c10(data_00ca8920);
        (*(s32 *)((u8 *)(arg0) + 0x1F40)) = -1;
    }
    return 1;
}
