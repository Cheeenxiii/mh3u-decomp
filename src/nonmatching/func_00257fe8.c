/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 startRequest(s32, s32);

void func_00257fe8(s32 arg0, u8 *arg1) {
    if (arg1 != NULL) {
        if ((*(u8 *)((u8 *)(arg1) + 0xD63)) != 0x2F) {
            startRequest(arg0, 0xC);
            return;
        }
        startRequest(arg0, 0x6A);
    }
}
