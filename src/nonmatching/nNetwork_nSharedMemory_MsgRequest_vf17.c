/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn8(void **, s32, s32, s32);
s32 nNetwork_nSharedMemory_MsgRequest_vf17(void **self, s32 arg1, s32 arg2, s32 arg3) {
    if (0 != 0) {
        return 1;
    }
    return VCALL(self, 0x8, VFn8)(self, arg1, arg2, arg3);
}
