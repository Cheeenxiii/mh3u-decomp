/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_00365b10();
extern s32 uIDCommonEquip_DTI;

void uIDCommonEquip_createInstance(void) {
    void **temp_r0;
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r4;

    temp_r6 = (s32)&uIDCommonEquip_DTI;
    temp_r5 = 0x6A0;
    temp_r4 = 0x10;
    temp_r0 = MtDTI_allocator((s32 *)temp_r6);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, temp_r5, temp_r4, (*(s32 *)((u8 *)temp_r6 + 0x1C))) != 0) {
        init_00365b10();
    }
}
