#include "types.h"

void uMaterialVjob_vf18(u8 *self);

void uMaterialVjobTexAnm_vf18(u8 *self) {
    uMaterialVjob_vf18(self);
    (*(f32 *)((u8 *)(self) + 0x3D8)) = 1.0f;
    (*(s32 *)((u8 *)(self) + 0x340)) = 0;
    (*(s32 *)((u8 *)(self) + 0x3E0)) = 0;
    (*(s32 *)((u8 *)(self) + 0x3E4)) = 0;
    (*(s32 *)((u8 *)(self) + 0x3DC)) = 0;
    (*(s32 *)((u8 *)((self + 0x3DC)) + 0xC)) = (s32) ((*(s32 *)((u8 *)(self) + 0x3E8)) & ~3);
}

s32 func_00438380(u8 *self) {
    if ((u32) (*(u32 *)((u8 *)((self + 0x3DC)) + 4)) > (u32) (*(u32 *)((u8 *)(self) + 0x3DC))) {
        return 1;
    }
    return 0;
}
