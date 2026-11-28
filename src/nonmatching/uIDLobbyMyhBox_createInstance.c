/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0051f11c(u8 *);
void *func_00974308(void *);
extern s32 data_00b560a0;
extern s32 uIDLobbyMyhBox_DTI;

void uIDLobbyMyhBox_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&uIDLobbyMyhBox_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x250, 0x10, (*(s32 *)((u8 *)(&uIDLobbyMyhBox_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00974308(temp_r0);
        *(s32 *)temp_r0_2 = (s32)&data_00b560a0;
        func_0051f11c(temp_r0_2 + 0x20C);
        temp_r0_3 = temp_r0_2;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x1E8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x1EC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x1F0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x1F4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x1F8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x1FC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x200)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x204)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x208)) = 0;
    }
}
