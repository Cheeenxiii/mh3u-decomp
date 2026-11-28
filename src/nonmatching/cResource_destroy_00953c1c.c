/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cResource_dtor_0097e108(u8 *);
void **MtDTI_allocator(s32 *);
void func_0057a154(u8 *);
extern s32 data_00d8b388;

void cResource_destroy_00953c1c(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *(s32 *)arg0 = arg1;
    temp_r4 = *(s32 *)(arg0 + 0xCC);
    if (temp_r4 != 0) {
        func_0057a154(arg0);
        *(s32 *)(arg0 + 0xCC) = 0;
    }
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0 = MtDTI_allocator(&data_00d8b388);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
