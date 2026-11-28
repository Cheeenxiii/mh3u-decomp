/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 memcpy_0010ad38(s32, u8 *, s32);
s32 rEnemyMapPos_buildMapPos(u8 *);
extern s32 data_00d69b08;
extern s32 func_004d4d45;
extern s32 rAppResource_DTI;

u8 *rEnemyMapPos_vf11(u8 *arg0, void **arg1) {
    s32 temp_r0_2;
    s32 temp_r8;
    void **temp_r0;
    u8 *var_r0;
    u8 *var_r4;
    u8 *var_r5;

    var_r4 = NULL;
    var_r5 = arg0;
    temp_r8 = (*(s32 (**)(void **))((u8 *)(*arg1) + 0x48))(arg1);
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(var_r5) + 0))) + 0x3C))(var_r5);
    if (temp_r8 == 0) {
        return NULL;
    }
    var_r0 = (*(u8 *(**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), temp_r8, 0x10);
    if (var_r0 != NULL) {
        if (((*(s32 (**)(void **, u8 *, s32))((u8 *)(*arg1) + 0x34))(arg1, var_r0, temp_r8) == temp_r8) && ((*(s32 *)((u8 *)(var_r0) + 0)) == (s32)&func_004d4d45) && ((*(s32 *)((u8 *)(var_r0) + 4)) == 0x20110223)) {
            temp_r0 = MtDTI_allocator(&rAppResource_DTI);
            temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r8, 0x10);
            (*(s32 *)((u8 *)(var_r5) + 0x60)) = temp_r0_2;
            if (temp_r0_2 != 0) {
                memcpy_0010ad38(temp_r0_2, var_r0, temp_r8);
                var_r4 = (u8 *)1;
            }
        }
        if (rEnemyMapPos_buildMapPos(var_r5) == 0) {
            var_r4 = NULL;
        }
        (*(s32 (**)(void **, u8 *))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), var_r0);
        var_r0 = var_r4;
    }
    return var_r0;
}
