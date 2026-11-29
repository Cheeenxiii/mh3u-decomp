/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b71ffc;
extern s32 sPad_Pad_DTI;

typedef s32 VFnB(void **, u8 *);
void init_005431b8(u8 *arg0) {
    void **temp_r0;

    LDP(s32, arg0, 0) = &data_00b71ffc;
    LD(s8, arg0, 5) = 0;
    LD(s8, arg0, 7) = 0;
    LD(s32, arg0, 0x60) = 0;
    LD(s32, arg0, 0x64) = 0;
    LD(s32, arg0, 0x68) = 0;
    LD(s32, arg0, 0x6C) = 0;
    LD(s32, arg0, 0x70) = 0;
    LD(s32, arg0, 0x74) = 0;
    LD(s32, arg0, 0x78) = 0;
    LD(s32, arg0, 0x7C) = 0;
    LD(s32, arg0, 0x80) = 0;
    LD(s32, arg0, 0x84) = 0;
    LD(s32, arg0, 0x88) = 0;
    LD(s32, arg0, 0x8C) = 0;
    temp_r0 = MtDTI_allocator(&sPad_Pad_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
