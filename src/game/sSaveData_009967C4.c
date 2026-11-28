#include "types.h"

void **MtDTI_allocator(s32 *);
s32 showErrorMessage(u8 *);
extern s32 sSaveData_DTI;

void sSaveData_releaseFile(u8 *arg0) {
    void **temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x28)) != 0) {
        temp_r0 = MtDTI_allocator(&sSaveData_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x28)));
        (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = 0;
    showErrorMessage(arg0);
}
