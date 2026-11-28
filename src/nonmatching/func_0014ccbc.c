/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00d940b8;

void func_0014ccbc(u8 *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    if ((*(u8 *)((u8 *)(arg0) + 0xC)) != 0) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 8));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
            goto block_3;
        }
    } else {
block_3:
        (*(void ***)((u8 *)(arg0) + 8)) = NULL;
    }
    (*(u8 *)((u8 *)(arg0) + 0xC)) = 0U;
    temp_r0_2 = MtDTI_allocator(&data_00d940b8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
