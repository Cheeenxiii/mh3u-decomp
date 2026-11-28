/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nNetwork_Session_endSession(u8 *);

s32 func_0094c6dc(u8 *arg0) {
    nNetwork_Session_endSession((*(void **)((u8 *)(arg0) + 4)));
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE6C)) = 0;
    return 1;
}
