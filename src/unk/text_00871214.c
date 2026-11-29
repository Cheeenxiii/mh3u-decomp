#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;

void func_00871214(void)
{
}

typedef s32 VFnB(void **, s32);
void func_00871218(u8 *arg0, s32 arg1) {
    void **temp_r0;

    if (arg1 != 0) {
        if (LD(s32, arg0, 0x10) != 0) {
            temp_r0 = MtDTI_allocator(&MtArray_DTI);
            VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x10));
        }
        LD(s32, arg0, 0x10) = 0;
        LD(s32, arg0, 8) = 0;
    }
    LD(s32, arg0, 4) = 0;
}
