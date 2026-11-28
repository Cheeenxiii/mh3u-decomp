/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b7580c;
extern s32 data_00b75840;
extern s32 data_00d94458;
extern s32 nNetwork_FlexBuffer_DTI;

void nNetwork_FlexBuffer_vf1(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b7580c;
    if ((*(s32 *)((u8 *)(arg0) + 4)) != (*(s32 *)((u8 *)(arg0) + 0x14))) {
        temp_r0 = MtDTI_allocator(&nNetwork_FlexBuffer_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x14)));
    }
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b75840;
    (*(s32 *)((u8 *)(arg0) + 0x30)) = -1;
    temp_r0_2 = MtDTI_allocator(&data_00d94458);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 4)));
    temp_r0_3 = MtDTI_allocator(&nNetwork_FlexBuffer_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, arg0);
}
