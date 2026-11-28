/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

s32 cResource_dtor_0097e108(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00b55388;
extern s32 data_00d8b208;

void rLtSoundSource_vf1(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b55388;
    if ((*(u8 *)((u8 *)(arg0) + 0xB4)) != 0) {
        temp_r0 = MtDTI_allocator(&data_00d8b208);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x94)));
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0xAC));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0_2) + 4))(temp_r0_2);
    }
    (*(s32 *)((u8 *)(arg0) + 0xA8)) = -1;
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0_3 = MtDTI_allocator(&data_00d8b208);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r4);
}
