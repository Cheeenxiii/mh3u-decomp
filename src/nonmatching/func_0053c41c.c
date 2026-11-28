/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 sendSyncRequest_004ec7a8(s32);
extern s32 nPad_GyroReader_DTI;

void func_0053c41c(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    temp_r4 = sendSyncRequest_004ec7a8((s32)(arg0 + 2)) - 8;
    temp_r0 = MtDTI_allocator(&nPad_GyroReader_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
