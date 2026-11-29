#include "types.h"

s32 uStageScheduler_getUnitParam(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x4C)) > arg1) {
        return (*(s32 *)((u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x48)) + (arg1 * 4))) + 8));
    }
    return 0;
}
