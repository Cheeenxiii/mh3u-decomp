/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a3ea7c();
extern u8 *data_00ca8950;

s32 nNetwork_nSharedMemory_MsgWrite_vf39(u8 *arg0) {
    if ((data_00ca8950 != NULL) && ((*(s32 *)((u8 *)(data_00ca8950) + 0x60)) != 0)) {
        if ((*(s32 *)((u8 *)((func_00a3ea7c() + 0x7800)) + 0x21C)) & 1) {
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x8CC)) = 4;
            return 1;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
