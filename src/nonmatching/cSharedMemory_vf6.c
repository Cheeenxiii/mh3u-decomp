/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d9278(u8 *);
s32 func_002d9708(u8 *);
s32 func_003e9144(u8 *);

void cSharedMemory_vf6(u8 *arg0) {
    u8 *temp_r5;

    if (*(s32 *)(arg0 + 0x8C8) != 0) {
        temp_r5 = arg0 + 0x900;
        if (*(u8 *)(arg0 + 0x93C) != 0) {
            func_002d9708(arg0);
        }
        if (*(u8 *)(temp_r5 + 0x4C) != 0) {
            func_002d9278(arg0);
        }
        func_003e9144(arg0);
    }
}
