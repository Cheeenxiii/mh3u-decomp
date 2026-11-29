#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 showErrorMessage(u8 *);
extern s32 sSaveData_DTI;

typedef s32 VFnB(void **, s32);
void sSaveData_releaseFile(u8 *arg0) {
    void **temp_r0;

    if (LD(s32, arg0, 0x28) != 0) {
        temp_r0 = MtDTI_allocator(&sSaveData_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x28));
        LD(s32, arg0, 0x28) = 0;
    }
    LD(s32, arg0, 0x2C) = 0;
    showErrorMessage(arg0);
}
