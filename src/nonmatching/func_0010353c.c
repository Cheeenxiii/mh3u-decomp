/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fs_Unmount(s32);
s32 func_0010959c();
extern s32 data_00cb8f48;

s32 func_0010353c(void) {
    s32 temp_r0;

    temp_r0 = nn_fs_Unmount(data_00cb8f48) & 0x80000000;
    if (temp_r0 & 0x80000000) {
        return func_0010959c();
    }
    return temp_r0;
}
