#include "types.h"
#include "ptr.h"

void uMaterialVjob_vf18(u8 *self);

void uMaterialVjobTexAnm_vf18(u8 *self) {
    uMaterialVjob_vf18(self);
    LD(f32, self, 0x3D8) = 1.0f;
    LD(s32, self, 0x340) = 0;
    LD(s32, self, 0x3E0) = 0;
    LD(s32, self, 0x3E4) = 0;
    LD(s32, self, 0x3DC) = 0;
    LD(s32, self + 0x3DC, 0xC) = (s32) (LD(s32, self, 0x3E8) & ~3);
}

s32 func_00438380(u8 *self) {
    if ((u32) (LD(u32, self + 0x3DC, 4)) > (u32) (LD(u32, self, 0x3DC))) {
        return 1;
    }
    return 0;
}
