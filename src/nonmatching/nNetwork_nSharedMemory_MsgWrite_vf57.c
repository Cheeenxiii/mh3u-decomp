/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 nNetwork_nSharedMemory_MsgWrite_vf57(u8 *self) {
    LD(s32, LDP(void, self, 4), 0x8CC) = 1;
    return 1;
}
