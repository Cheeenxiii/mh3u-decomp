/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * findNodeById_0093983c(u8 *arg0, u8 *arg1);
extern u8 cStateMachineBase_StateBase_DTI;

s64 func_003e9398(u8 *arg0) {
    if (LD(s32, arg0, 0x830) == 0) {
        return 0;
    }
    return (s64) findNodeById_0093983c(*LDP(u8 *, arg0, 0x83C), &cStateMachineBase_StateBase_DTI);
}
