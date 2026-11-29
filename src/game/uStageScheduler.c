#include "types.h"
#include "ptr.h"

s32 uStageScheduler_getUnitParam(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x4C)) > arg1) {
        return (LD(s32, *(s32 *)(LD(s32, arg0, 0x48) + (arg1 * 4)), 8));
    }
    return 0;
}
