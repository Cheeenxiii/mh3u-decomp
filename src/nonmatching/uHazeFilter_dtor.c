/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0057a154(u8 *);
void uMultiFilter_dtor_008a3060(s32 **);
extern s32 data_00b50458;
extern s32 data_00d8bf30;

void uHazeFilter_dtor(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x60));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b50458;
    if (temp_r1 != 0) {
        func_0057a154((u8 *)temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x64)) != 0) {
        func_0057a154((u8 *)(*(s32 *)((u8 *)(arg0) + 0x64)));
        (*(s32 *)((u8 *)(arg0) + 0x64)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8bf30);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x68)));
    uMultiFilter_dtor_008a3060((s32 **)arg0);
    temp_r4 = (s32)arg0;
    temp_r0_2 = MtDTI_allocator(&data_00d8bf30);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
