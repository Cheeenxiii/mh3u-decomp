/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 initState(u8 *);
u8 *func_0056500c();
extern s32 data_00b4ff18;
extern s32 data_00b6cea4;
extern s32 data_00b77544;
extern s32 data_00d94fb8;

u8 *uCnsGroup_cCnsChild_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00d94fb8);
    temp_r3 = *(s32 *)((u8 *)(&data_00d94fb8) + 0x1C);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x70, 0x10, temp_r3);
    if (var_r0 != NULL) {
        temp_r0_2 = func_0056500c();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4ff18;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x30)) = &data_00b6cea4;
        initState(temp_r0_2);
        var_r0 = temp_r0_2;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b77544;
    }
    return var_r0;
}
