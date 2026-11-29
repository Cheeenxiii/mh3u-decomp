#include "types.h"
#include "ptr.h"

extern s32 data_00b35484;
extern s32 data_00b35488;
extern s32 data_00b532fc;
void **MtDTI_allocator(s32 *);
extern s32 cZoneListener_DTI;

void func_002da498(void)
{
}

s32 init_002da49c(u8 *arg0) {
    LD(s32, arg0, 0xC) = 0; LDP(s32, arg0, 0) = &data_00b532fc;
    LD(s32, arg0, 4) = (s32) data_00b35488;
    LD(s32, arg0, 8) = (s32) data_00b35484; LD(s32, arg0, 0x10) = 0; LD(s32, arg0, 0x14) = -1; LD(s32, arg0, 0x18) = 1;
    LD(s8, arg0, 0x1C) = 1;
    LD(s8, arg0, 0x1D) = 0;
    LD(s8, arg0, 0x1E) = 0;
    return (s32) arg0;
}

typedef s32 VFnB(void **, s32);
void func_002da4f4(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cZoneListener_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
