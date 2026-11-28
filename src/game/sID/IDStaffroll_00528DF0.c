#include "types.h"

s32 func_0052930c(u8 *);

s32 func_00528df0(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x14)) & 1) {
        return 3;
    }
    func_0052930c(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x14)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x14)) | 1);
    return 0;
}
