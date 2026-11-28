#include "types.h"

void MtGeomRayY_vf64(u8 *arg0, s32 arg1, s32 arg2) {
    (*(s32 *)((u8 *)(arg0) + 0x24)) = arg1;
    (*(s32 *)((u8 *)((arg0 + 0x24)) + 4)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = arg2;
}
