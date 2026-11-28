/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findNodeById_0093983c(s32, s32 *);
extern s32 cStateMachineBase_StateBase_DTI;

s32 func_003e9398(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x830)) == 0) {
        return 0;
    }
    return findNodeById_0093983c(*(*(s32 **)((u8 *)(arg0) + 0x83C)), &cStateMachineBase_StateBase_DTI);
}
