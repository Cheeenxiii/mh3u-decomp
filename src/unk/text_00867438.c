#include "types.h"

/* name: updateState */
s32 func_00623968(s32);
s32 func_00866830();
s32 func_008689ac(u8 *);
s32 func_0086ad14();
extern s32 data_00ca8794;

void func_00867438(void)
{
}

void func_0086743c(u8 *arg0) {
    s32 temp_r0;
    void **temp_r1;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x18C));
    temp_r1 = (*(void ***)((u8 *)(arg0) + 0x158));
    (*(s32 *)((u8 *)(arg0) + 0x190)) = temp_r0;
    if (temp_r1 != NULL) {
        if (temp_r0 == 3) {
            func_008689ac(arg0);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x1A4)) != 0) {
            func_0086ad14();
        }
        if (((*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x158))) + 0x44))((*(void ***)((u8 *)(arg0) + 0x158))) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x138)) != 0)) {
            func_00866830();
        }
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x197)) != 0) {
        func_00623968(data_00ca8794);
        (*(u8 *)((u8 *)(arg0) + 0x197)) = 0U;
    }
}
