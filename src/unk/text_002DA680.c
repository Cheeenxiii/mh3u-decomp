#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 rCnsTinyChain_DTI;

void func_002da680(void)
{
}

typedef s32 VFnB(void **, s32);
void cZoneListener_vf15(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    LD(s32, arg0, 0x70) = 0;
    LD(s32, arg0, 0x74) = 0;
    LD(s32, arg0, 0x78) = 0;
    LD(s32, arg0, 0x7C) = 0;
    LD(s32, arg0, 0x80) = 0;
    LD(s32, arg0, 0x84) = 0;
    LD(s32, arg0, 0x88) = 0;
    LD(s32, arg0, 0x8C) = 0;
    LD(s32, arg0, 0x90) = 0;
    LD(s32, arg0, 0x94) = 0;
    if (LD(s32, arg0, 0x98) != 0) {
        temp_r0 = MtDTI_allocator(&rCnsTinyChain_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x98));
        LD(s32, arg0, 0x98) = 0;
    }
    if (LD(s32, arg0, 0x9C) != 0) {
        temp_r0_2 = MtDTI_allocator(&rCnsTinyChain_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, LD(s32, arg0, 0x9C));
        LD(s32, arg0, 0x9C) = 0;
    }
}
