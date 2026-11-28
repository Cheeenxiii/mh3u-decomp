/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cResource_dtor_0097e108(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d986bc;

void cResource_releaseResource_0015a0d4(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x68));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x68)) = NULL;
    }
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0_2 = MtDTI_allocator(&data_00d986bc);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
