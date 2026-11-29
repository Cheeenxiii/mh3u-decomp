#include "types.h"
#include "ptr.h"

void ** MtDTI_allocator(u8 *arg0);
extern u8 nYuv_YuvBuffer_DTI;

typedef s32 VFnB(void **, s32);
s32 nYuv_YuvBuffer_release(u8 *arg0) {
    void **temp_r0;

    if (LD(s32, arg0, 4) != 0) {
        temp_r0 = MtDTI_allocator(&nYuv_YuvBuffer_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 4));
        LD(s32, arg0, 4) = 0;
    }
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x18) = 0;
    LD(s32, arg0, 0x1C) = 0;
    LD(s8, arg0, 0x20) = 0;
    LD(s8, arg0, 0x21) = 1;
    return 1;
}
