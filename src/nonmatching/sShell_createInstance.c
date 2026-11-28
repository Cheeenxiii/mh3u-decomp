/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_0032e374();
s32 func_009eba10();
extern u8 *data_00c42538;
extern s32 sShell_DTI;
extern s32 sShell_vftable;

u8 *sShell_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;

    temp_r0 = MtDTI_allocator(&sShell_DTI);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x4C0, 0x10, (*(s32 *)((u8 *)(&sShell_DTI) + 0x1C)));
    if (var_r0 != NULL) {
        temp_r0_2 = func_0032e374();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &sShell_vftable;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x10)) = 1;
        data_00c42538 = temp_r0_2;
        func_009eba10();
        var_r0 = temp_r0_2;
    }
    return var_r0;
}
