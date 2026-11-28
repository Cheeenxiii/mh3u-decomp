/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *initNetwork(u8 *, s32);
extern s32 data_00b4fd54;
extern u8 *data_00c179f8;
extern s32 data_00d6d5cc;
extern s32 sMH3Network_DTI;

u8 *sMH3Network_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;

    temp_r0 = MtDTI_allocator(&sMH3Network_DTI);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1D8, 0x10, (*(s32 *)((u8 *)(&sMH3Network_DTI) + 0x1C)));
    if (var_r0 != NULL) {
        temp_r0_2 = initNetwork(var_r0, 0);
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4fd54;
        data_00c179f8 = temp_r0_2;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x1D0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1D4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1CC)) = 0;
        (*(s32 *)((u8 *)(&data_00d6d5cc) + 4)) = 0;
        var_r0 = temp_r0_2;
    }
    return var_r0;
}
