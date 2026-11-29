/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005d2358(s32 arg0, u8 *arg1, s32 arg2) {

    if (((u8 *)(LDP(void, arg1, 0xD5C))) != NULL) {
        LD(s16, (u8 *)(LDP(void, arg1, 0xD5C)), 0xB4) = 0;
        if ((arg2 != 1) && (arg2 != 2)) {
            return;
        }
        LD(s16, (u8 *)(LDP(void, arg1, 0xD5C)), 0xB4) = 0x8000;
    }
}
