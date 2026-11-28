/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_003e3634(void *);
extern s32 data_00b62cd4;
extern s32 data_00d988dc;

void uScrollCollisionGeometryModel_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 *base;

    base = &data_00d988dc;
    temp_r0 = MtDTI_allocator(base);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x50, 0x10, (*(s32 *)((u8 *)(base) + 0x1C))) != 0) {
        temp_r0_2 = func_003e3634(temp_r0);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x30)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 1;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b62cd4;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x34)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x38)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x3C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x40)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x44)) = 1;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x48)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x4C)) = 0;
    }
}
