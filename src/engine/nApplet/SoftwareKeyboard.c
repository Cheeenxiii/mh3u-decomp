#include "types.h"
#include "ptr.h"

void ** MtDTI_allocator(u8 *arg0);
extern u8 cSystem_DTI;

typedef s32 VFnB(void **, s32);
void func_00874cec(u8 *arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cSystem_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x408));
    LD(s32, arg0 + 0x400, 8) = 0;
    LD(s8, arg0, 0x40C) = 0;
    LD(s32, arg0, 0x410) = 0;
    LD(s32, arg0, 0x414) = 0;
    LD(s32, arg0, 0x418) = 0;
    LD(s32, arg0, 0x41C) = 0;
    LD(s32, arg0, 0x420) = 0;
    LD(s32, arg0, 0x424) = 0;
}
