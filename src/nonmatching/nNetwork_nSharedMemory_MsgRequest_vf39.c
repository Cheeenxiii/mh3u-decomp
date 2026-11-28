/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00a3ea7c(u8 *arg0);
extern u8 *data_00ca8950;

s32 nNetwork_nSharedMemory_MsgRequest_vf39(u8 *arg0) {
    u8 *temp;
    if (data_00ca8950 != NULL) {
        if (*(s32 *)(data_00ca8950 + 0x60) != 0) {
            temp = func_00a3ea7c(arg0);
            if (*(s32 *)(temp + 0x7800 + 0x21C) & 1) {
                *(s32 *)(*(u8 **)(arg0 + 4) + 0x8CC) = 3;
                return 1;
            }
        }
    }
    return 0;
}
