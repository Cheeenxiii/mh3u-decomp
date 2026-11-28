/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_0032e374(void *);
s32 **func_0087f248(s32 **);
extern s32 data_00b67e98;
extern u8 *data_00c1bcb0;
extern s32 sAppPad_DTI;

void sAppPad_createInstance(void) {
    void **temp_r0;
    void *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;

    temp_r0 = MtDTI_allocator(&sAppPad_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x168, 0x10, (*(s32 *)((u8 *)(&sAppPad_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_0032e374(temp_r0);
        *(void **)temp_r0_2 = &data_00b67e98;
        temp_r0_3 = (u8 *)func_0087f248((s32 **)((u8 *)temp_r0_2 + 0x28)) - 0x28;
        (*(s8 *)((u8 *)(temp_r0_3) + 0x10)) = 1;
        temp_r4 = temp_r0_3 + 0x18;
        data_00c1bcb0 = temp_r0_3;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x18)) = 0;
        (*(s32 *)((u8 *)(temp_r4) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r4) + 8)) = 0;
    }
}
