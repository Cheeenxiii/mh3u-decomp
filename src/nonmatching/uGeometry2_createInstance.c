/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_00154d80(s32, s32 *);
void init_0032b218(u8 *);
void *func_0033b914(void *);
extern s32 data_00b4ef28;
extern s32 data_00d986dc;
extern s32 uGeometry2_DTI;

void uGeometry2_createInstance(void) {
    void **temp_r0;
    void *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&uGeometry2_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xB0, 0x10, (*(s32 *)((u8 *)(&uGeometry2_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_0033b914((u8 *)temp_r0 + 0x30);
        *(s32 **)temp_r0_2 = &data_00b4ef28;
        init_0032b218((u8 *)temp_r0_2 + 0x30);
        temp_r0_3 = (u8 *)init_00154d80(0, &data_00d986dc) - 0x40;
        (*(s32 *)((u8 *)(temp_r0_3) + 0xA8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0xAC)) = 0;
    }
}
