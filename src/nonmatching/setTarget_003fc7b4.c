/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00d9972c;

void setTarget_003fc7b4(u8 *arg0, s32 arg1) {
    void **var_r4;
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    var_r4 = (*(void ***)((u8 *)(arg0) + 4));
    if (var_r4 != NULL) {
loop_1:
        temp_r0 = var_r4;
        var_r4 = (*(void ***)((u8 *)(temp_r0) + 0x18));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 4))();
            if (var_r4 != NULL) {
                goto loop_1;
            }
        }
    }
    (*(void ***)((u8 *)(arg0) + 4)) = NULL;
    temp_r0_2 = MtDTI_allocator(&data_00d9972c);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
