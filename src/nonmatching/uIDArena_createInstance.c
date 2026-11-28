/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_00537520();
extern s32 uIDArena_DTI;
extern s32 uIDArena_vftable;

void uIDArena_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uIDArena_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x210, 0x10, (*(s32 *)((u8 *)(&uIDArena_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_00537520();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1EC)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uIDArena_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1F0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1F4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1F8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1FC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1E8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x200)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x204)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x208)) = 0;
    }
}
