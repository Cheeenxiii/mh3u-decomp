/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_002e388c(u8 *);
void *func_0032e374(void *);
extern u8 *data_00c179c0;
extern s32 sHunterSearch_DTI;
extern s32 sHunterSearch_vftable;

u8 *sHunterSearch_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    s32 temp_r1;

    temp_r0 = MtDTI_allocator(&sHunterSearch_DTI);
    temp_r1 = (*(s32 *)((u8 *)(&sHunterSearch_DTI) + 0x1C));
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1B80, 0x10, temp_r1);
    if (var_r0 != NULL) {
        temp_r0_2 = func_0032e374(var_r0);
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &sHunterSearch_vftable;
        data_00c179c0 = temp_r0_2;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x11)) = 0;
        func_002e388c(temp_r0_2);
        var_r0 = temp_r0_2;
    }
    return var_r0;
}
