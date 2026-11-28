/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_0056500c();
extern s32 data_00b6f984;
extern s32 data_00d9883c;

void uGeometry2Collider_cNodeGeometryInfo_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00d9883c);
    temp_r3 = *(s32 *)((u8 *)(&data_00d9883c) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x38, 0x10, temp_r3) != 0) {
        temp_r0_2 = func_0056500c();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x30)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6f984;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x34)) = 0;
    }
}
