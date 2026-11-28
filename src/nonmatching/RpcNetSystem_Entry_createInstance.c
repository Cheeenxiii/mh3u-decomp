/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00252f34();
extern s32 data_00b5be3c;
extern s32 data_00d94598;

void RpcNetSystem_Entry_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d94598);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC, 0x10, (*(s32 *)((u8 *)(&data_00d94598) + 0x1C))) != 0) {
        temp_r0_2 = func_00252f34();
        (*(s8 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b5be3c;
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
    }
}
