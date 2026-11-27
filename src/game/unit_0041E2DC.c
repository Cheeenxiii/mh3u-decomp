#include "types.h"

void MtScalableAllocator_vf8(void **arg0, s32 arg1, s32 arg2) {
    (*(s32 (**)(void **, s32, s32, s32, s32))((u8 *)(*arg0) + 0x28))(arg0, arg1, arg2, 0, 0);
}
