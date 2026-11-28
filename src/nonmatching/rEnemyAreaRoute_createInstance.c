/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_00298994(void *);
s32 rEnemyAreaRoute_vf15(u8 *);
extern s32 rEnemyAreaRoute_DTI;
extern s32 rEnemyAreaRoute_vftable;

u8 *rEnemyAreaRoute_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    s32 temp;

    temp_r0 = MtDTI_allocator(&rEnemyAreaRoute_DTI);
    temp = *(s32 *)((u8 *)(&rEnemyAreaRoute_DTI) + 0x1C);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x68, 0x10, temp);
    if (var_r0 != NULL) {
        temp_r0_2 = func_00298994(var_r0);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &rEnemyAreaRoute_vftable;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x16;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = 0;
        rEnemyAreaRoute_vf15(temp_r0_2);
        var_r0 = temp_r0_2;
    }
    return var_r0;
}
