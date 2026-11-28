/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **init_00974018();
extern s32 uIDArenaBackGround_DTI;
extern s32 uIDArenaBackGround_vftable;

void uIDArenaBackGround_createInstance(void) {
    void **temp_r0;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uIDArenaBackGround_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uIDArenaBackGround_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x218, 0x10, temp_r3) != 0) {
        *init_00974018() = &uIDArenaBackGround_vftable;
    }
}
