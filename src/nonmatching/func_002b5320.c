/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateLobbyPosts */
#include "types.h"

s32 func_00387740();
s32 func_00387dfc();
s32 func_00387f90(u8 *, s32);
void func_003ee268(u8 *arg0);
s32 func_003ee28c(void **, s32, s32, s32 *);
extern void **data_00c406a0;

void func_002b5320(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r5;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x3AC));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xD4))();
        func_003ee268((*(u8 **)((u8 *)(arg0) + 0x3AC)));
    }
    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        temp_r0_2 = (*(void **)((u8 *)(temp_r5) + 0x3B0));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0xD4))();
            func_00387f90((*(void **)((u8 *)(temp_r5) + 0x3B0)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, var_r4 + 0x324));
            temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x3AC));
            if (temp_r0_3 != NULL) {
                func_003ee28c(temp_r0_3, 3, var_r4, &sp0);
                temp_r0_4 = (*(void **)((u8 *)(temp_r5) + 0x3B0));
                (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(temp_r0_4) + 0))) + 0x108))(temp_r0_4, &sp0);
            }
            if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x3B0))) + 0x27C)) != 0) {
                (*(s32 *)((u8 *)(arg1) + 8)) = var_r4;
                (*(s8 *)((u8 *)(arg1) + 0xA1)) = 1;
            }
            if ((*(s32 *)((u8 *)(arg1) + 8)) == var_r4) {
                func_00387dfc();
            } else {
                func_00387740();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
