/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtFile_dtor_005ab614(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d8b208;

void dtor_0032dcac(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    temp_r4 = MtFile_dtor_005ab614((u8 *)(arg0 + 2)) - 8;
    temp_r0 = MtDTI_allocator(&data_00d8b208);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
