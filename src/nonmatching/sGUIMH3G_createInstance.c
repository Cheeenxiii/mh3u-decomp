/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *initBuffer(s32, s32, s32);
extern s32 data_00b68c34;
extern u8 *data_00c3b958;
extern s32 sGUIMH3G_DTI;

void sGUIMH3G_createInstance(void) {
    s32 temp_r0_2;
    void **temp_r0;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&sGUIMH3G_DTI);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC8, 0x10, (*(s32 *)((u8 *)(&sGUIMH3G_DTI) + 0x1C)));
    if (temp_r0_2 != 0) {
        temp_r0_3 = initBuffer(temp_r0_2, 0x800, 0x400);
        (*(s32 **)((u8 *)(temp_r0_3) + 0)) = &data_00b68c34;
        data_00c3b958 = temp_r0_3;
        (*(s8 *)((u8 *)(temp_r0_3) + 0xC4)) = 0;
    }
}
