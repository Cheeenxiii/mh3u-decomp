#include "types.h"

s32 MtGeomRayY_vf63(u8 *);
s32 func_0046c4f8(s32, s32, s32, s32, s32);
s32 initBuffer_002ca600(s32);
s32 MtNetUniqueId_dtor_002ca66c(s32);

void clear_002860a0(u8 *arg0) {
    if (arg0 == NULL) {
        return;
    }
    (*(s8 *)((u8 *)(arg0) + 0)) = 0;
    MtGeomRayY_vf63(arg0 + 4);
    (*(s32 *)((u8 *)(arg0) + 0x74)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x78)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x84)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x88)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x8C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x90)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x94)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x95)) = 0;
}

void func_002860e8(s32 arg0, s32 arg1) {
    func_0046c4f8(arg0 + 0x2C, arg1, 0x304, 1, 0);
}

s32 func_0028610c(s32 p) {
    return initBuffer_002ca600(p + 0x2a4) - 0x2a4;
}

s32 MtNetUniqueId_dtor_00286120(s32 p) {
    return MtNetUniqueId_dtor_002ca66c(p + 0x2a4) - 0x2a4;
}
