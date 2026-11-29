#include "types.h"

s32 func_0048524c(u8 *, u8);

void setTarget_00484c9c(u8 *arg0, void **arg1) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
    if (temp_r0 != arg1) {
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 4))(temp_r0);
            (*(void ***)((u8 *)(arg0) + 0xC)) = NULL;
        }
        (*(void ***)((u8 *)(arg0) + 0xC)) = arg1;
    }
}

void func_00484cd8(u8 *arg0, u8 *arg1) {
    void **temp_r0;

    func_0048524c(arg0, (u8) (*(s32 *)((u8 *)(arg1) + 4)));
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x30))(temp_r0, arg1);
}
