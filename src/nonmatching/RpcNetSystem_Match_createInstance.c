/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_00252f34(u32 *);
extern s32 data_00b5be8c;
extern s32 data_00d945b8;

void RpcNetSystem_Match_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d945b8);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x18, 0x10, (*(s32 *)((u8 *)(&data_00d945b8) + 0x1C))) != 0) {
        func_00252f34((u32 *)&temp_r0_2);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b5be8c;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
    }
}
