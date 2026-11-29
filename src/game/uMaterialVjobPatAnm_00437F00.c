#include "types.h"
#include "ptr.h"

void uMaterialVjob_vf18(u8 *self);

void uMaterialVjobPatAnm_vf18(u8 *self) {
    

    uMaterialVjob_vf18(self);
    LD(s32, self, 0x340) = 0;
    LD(s32, self, 0x358) = 1;
    LD(s32, self, 0x35C) = 1;
    LD(f32, self, 0x360) = 1.0f;
    LD(f32, self, 0x364) = 1.0f;
    LD(f32, self, 0x368) = 1.0f;
    
    LD(s32, self, 0x36C) = 0;
    LD(s32, (u8 *)(self + 0x36C), 4) = 0;
    LD(s32, ((u8 *)(self + 0x36C)) + 4, 4) = (s32) (LD(s32, self, 0x374) & ~1);
}

s32 func_00437f4c(u8 *self) {
    if ((u32) (LD(u32, self, 0x36C)) > (u32) (LD(u32, self, 0x370))) {
        return 1;
    }
    return 0;
}
