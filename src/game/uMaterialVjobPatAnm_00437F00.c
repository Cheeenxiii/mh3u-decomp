#include "types.h"

void uMaterialVjob_vf18(u8 *self);

void uMaterialVjobPatAnm_vf18(u8 *self) {
    

    uMaterialVjob_vf18(self);
    (*(s32 *)((u8 *)(self) + 0x340)) = 0;
    (*(s32 *)((u8 *)(self) + 0x358)) = 1;
    (*(s32 *)((u8 *)(self) + 0x35C)) = 1;
    (*(f32 *)((u8 *)(self) + 0x360)) = 1.0f;
    (*(f32 *)((u8 *)(self) + 0x364)) = 1.0f;
    (*(f32 *)((u8 *)(self) + 0x368)) = 1.0f;
    
    (*(s32 *)((u8 *)(self) + 0x36C)) = 0;
    (*(s32 *)((u8 *)(((u8 *)(self + 0x36C))) + 4)) = 0;
    (*(s32 *)((u8 *)((((u8 *)(self + 0x36C)) + 4)) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 0x374)) & ~1);
}

s32 func_00437f4c(u8 *self) {
    if ((u32) (*(u32 *)((u8 *)(self) + 0x36C)) > (u32) (*(u32 *)((u8 *)(self) + 0x370))) {
        return 1;
    }
    return 0;
}
