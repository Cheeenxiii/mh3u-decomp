/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "engine/nNetwork/nSharedMemory/MsgWrite.h"

u8 * func_00a3ea7c(u8 *arg0);
extern u8 *data_00ca8950;

s32 nNetwork_nSharedMemory_MsgWrite_vf21(nNetwork_nSharedMemory_MsgWrite *arg0) {
    u8 *iVar1;
    s32 param_2;

    iVar1 = data_00ca8950;
    if (iVar1 != NULL) {
        param_2 = *(s32 *)(iVar1 + 0x60);
    } else {
        param_2 = 0;
    }
    if (iVar1 != NULL && param_2 != 0) {
        iVar1 = func_00a3ea7c(iVar1);
        if ((*(u32 *)(iVar1 + 0x7a1c) & 1) != 0) {
            *(s32 *)(*(u8 **)((u8 *)arg0 + 4) + 0x8cc) = 2;
            return 1;
        }
    }
    return 0;
}
