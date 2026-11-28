/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEach(u8 *, s32 *, s32, s32);
void func_00252f34(u32 *);
extern s32 data_00b75f08;
extern s32 data_00d8aa8c;
extern s32 func_00942508;

void nNetwork_nSharedMemory_MsgWrite_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d8aa8c);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x418, 0x10, (*(s32 *)((u8 *)(&data_00d8aa8c) + 0x1C))) != 0) {
        func_00252f34((u32 *)&temp_r0_2);
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 2;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b75f08;
        temp_r0_2 = (u8 *)forEach(temp_r0_2 + 0x10, &func_00942508, 0x10, 0x40);
        (*(s32 *)((u8 *)(temp_r0_2 - 0x10) + 4)) = 0;
    }
}
