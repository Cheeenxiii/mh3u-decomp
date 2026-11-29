#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cPrimTexHandleManager_vftable;
extern s32 cPrimTexHandleManager_DTI;

void func_00457c18(void)
{
}

typedef u8 *VFn8(void **, s32, s32);
u8 *createEntry(u8 *arg0, s32 arg1) {
    void **temp_r0;
    u8 *temp_r0_2;

    LDP(s32, arg0, 0) = &cPrimTexHandleManager_vftable;
    LDP(void, arg0, 4) = NULL;
    LD(s32, arg0, 8) = arg1;
    LD(s32, arg0 + 8, 4) = 0;
    temp_r0 = MtDTI_allocator(&cPrimTexHandleManager_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x8, VFn8)(temp_r0, LD(s32, arg0, 8) * 8, 0x10);
    LDP(void, arg0, 4) = temp_r0_2;
    if (temp_r0_2 == NULL) {
        LD(s32, arg0, 8) = 0;
    } else {
        LD(s32, temp_r0_2, 0) = 0;
        LD(s32, temp_r0_2, 4) = 0;
        LD(s32, arg0, 0xC) = 1;
    }
    return arg0;
}
