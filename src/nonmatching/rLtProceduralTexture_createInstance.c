/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_00953bcc();
extern s32 data_00b5eb2c;
extern s32 data_00d8b128;

void rLtProceduralTexture_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d8b128);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xF0, 0x10, (*(s32 *)((u8 *)(&data_00d8b128) + 0x1C))) != 0) {
        temp_r0_2 = init_00953bcc();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x10;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b5eb2c;
    }
}
