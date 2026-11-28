/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00264fc4();
extern s32 data_00b4fffc;
extern s32 uEffect013M_DTI;

void uEffect013M_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uEffect013M_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC0, 0x10, (*(s32 *)((u8 *)(&uEffect013M_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00264fc4();
        (*(s32 *)((u8 *)(temp_r0_2) + 0xB8)) = (s32) (temp_r0_2 + 0xB0);
        (*(s32 *)((u8 *)(temp_r0_2) + 0xB0)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4fffc;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xB4)) = 0;
    }
}
