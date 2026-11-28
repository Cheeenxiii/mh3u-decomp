/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097ce14(u32 *);
extern s32 data_00b5beb4;
extern s32 data_00d9972c;

void cAITaskJobPrimList_createInstance(void) {
    void **temp_r0;
    u32 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d9972c);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC, 0x10, (*(s32 *)((u8 *)(&data_00d9972c) + 0x1C))) != 0) {
        func_0097ce14((u32 *)&temp_r0_2);
        temp_r0_2[1] = 0;
        temp_r0_2[0] = (u32)&data_00b5beb4;
        temp_r0_2[2] = 0;
    }
}
