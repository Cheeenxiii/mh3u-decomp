/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00a3ea7c(u8 *arg0);
extern u8 *data_00ca8950;

s32 nNetwork_nSharedMemory_MsgRequest_vf21(u8 *arg0) {
    s32 r1;
    if (data_00ca8950 != NULL) {
        r1 = *(s32 *)(data_00ca8950 + 0x60);
        if (r1 != 0) {
            if (*(s32 *)(func_00a3ea7c(arg0) + 0x7800 + 0x21C) & 1) {
                *(s32 *)(*(u8 **)(arg0 + 4) + 0x8CC) = 5;
                return 1;
            }
        }
    }
    return 0;
}
