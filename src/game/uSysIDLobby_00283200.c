#include "types.h"
#include "ptr.h"

typedef s32 VFnA(void *);
s32 uSysIDLobby_vf47(u8 *arg0) {
    return VCALL(LDP(void *, arg0, 4), 0xA, VFnA)(LDP(void *, arg0, 4)) + LD(s32, arg0, 0xC);
}
