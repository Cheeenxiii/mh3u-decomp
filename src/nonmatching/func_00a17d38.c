/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_00a17d4c;

s32 func_00a17d38(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 4);
    if (temp_r0 != NULL) {
        return (LD(s32, temp_r0, 4));
    }
    return (s32) &func_00a17d4c;
}
