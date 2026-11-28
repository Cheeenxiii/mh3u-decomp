/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154();
extern s32 data_00b513bc;
extern s32 data_00d89bc8;

void cGUIInstText_vf36(u8 *arg0) {
    s32 temp_z;
    void **temp_r0;
    void **temp_r0_2;
    void **var_r4;

    var_r4 = (*(void ***)((u8 *)(arg0) + 0x80));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b513bc;
    if (var_r4 != NULL) {
loop_1:
        temp_r0 = var_r4;
        temp_z = temp_r0 == NULL;
        var_r4 = (*(void ***)((u8 *)(temp_r0) + 0x84));
        if (!temp_z) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 4))();
            if (var_r4 != NULL) {
                goto loop_1;
            }
        }
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x8C)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x8C)) = 0;
    }
    temp_r0_2 = MtDTI_allocator(&data_00d89bc8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
