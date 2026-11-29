/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003e96fc(s32 arg0);
extern s32 cRemoteCall_vftable;
extern s32 data_00b75de4;

void func_0093f7ec(u8 *arg0) {
    LDP(s32, arg0, 0xC0) = &cRemoteCall_vftable;
    LDP(s32, arg0, 0) = &data_00b75de4;
    LDP(s32, arg0, 0x28) = &cRemoteCall_vftable;
    func_003e96fc((s32) arg0);
}
