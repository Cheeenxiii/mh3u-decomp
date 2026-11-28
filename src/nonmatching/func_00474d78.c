/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00528820(s32, s32);
s32 func_00a2e6d8();
extern s32 data_00c406a0;

void func_00474d78(u8 *arg0) {
    void **temp_r0;

    if ((*(void ***)((u8 *)(arg0) + 0x1E8)) != NULL) {
        if (func_00a2e6d8() != 0) {
            if (((*(void ***)((u8 *)(arg0) + 0x1E8)) != NULL) && (func_00a2e6d8() != 0)) {
                (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x1E8))) + 0x40))();
                goto block_5;
            }
        } else {
block_5:
            (*(void ***)((u8 *)(arg0) + 0x1E8)) = NULL;
        }
    }
    temp_r0 = func_00528820(data_00c406a0, 6);
    if (temp_r0 == NULL) {
        return;
    }
    (*(void ***)((u8 *)(arg0) + 0x1E8)) = (*(void **(**)(void **, s32, u8))((u8 *)(*temp_r0) + 0x28))(temp_r0, 0x45, (*(u8 *)((u8 *)(arg0) + 0x1F9)));
}
