/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 memcpy_0010ad38(s32, u8 *, s32);
extern s32 data_00d69b08;
extern s32 func_00445448;
extern s32 rAppResource_DTI;

u8 *rHitData_vf11(u8 *arg0, void **arg1) {
    s32 temp_r0_2;
    void **temp_r0;
    u8 *var_r0;
    u8 *var_r5;
    void **var_r6;

    var_r5 = NULL;
    var_r6 = arg1;
    temp_r0_2 = (*(s32 (**)(void **))((u8 *)(*var_r6) + 0x48))(var_r6);
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x3C))(arg0);
    if (temp_r0_2 == 0) {
        return NULL;
    }
    var_r0 = (*(u8 *(**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), temp_r0_2, 0x10);
    if (var_r0 != NULL) {
        if (((*(s32 (**)(void **, u8 *, s32))((u8 *)(*var_r6) + 0x34))(var_r6, var_r0, temp_r0_2) == temp_r0_2) && ((*(s32 *)((u8 *)(var_r0) + 0)) == (s32)&func_00445448) && ((*(s32 *)((u8 *)(var_r0) + 4)) == 0x20110209)) {
            temp_r0 = MtDTI_allocator(&rAppResource_DTI);
            temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r0_2, 0x10);
            (*(s32 *)((u8 *)(arg0) + 0x60)) = temp_r0_2;
            if (temp_r0_2 != 0) {
                memcpy_0010ad38(temp_r0_2, var_r0, temp_r0_2);
                var_r5 = (u8 *)1;
            }
        }
        temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x60));
        if (temp_r0_2 != 0) {
            (*(s32 *)((u8 *)(arg0) + 0x64)) = (s32) (temp_r0_2 + 0x10);
        } else {
            var_r5 = NULL;
        }
        (*(s32 (**)(void **, u8 *))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), var_r0);
    }
    return var_r5;
}
