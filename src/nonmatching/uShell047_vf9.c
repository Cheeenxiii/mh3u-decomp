/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell047.h"

s32 addNode_00988900(s32, u8 *);
s32 func_0086ebbc(u8 *);
s32 func_009f1e10(u8 *);
s32 uShell_vf9();
extern s32 data_00c404a0;

/* name: updateShell */
void uShell047_vf9(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r0_2;
    u8 temp_r0_3;

    uShell_vf9();
    if (func_0086ebbc(arg0) != 0) {
        temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x484));
        if (temp_r0 != NULL) {
            temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
                (*(u8 **)((u8 *)(arg0) + 0x484)) = NULL;
            }
        }
        temp_r0_3 = (*(u8 *)((u8 *)((*(u8 **)((u8 *)(arg0) + 0x30))) + 4));
        if (temp_r0_3 == 1) {
            func_009f1e10(arg0);
        } else if (temp_r0_3 == 2) {
            (*(s32 (**)(u8 *))((u8 *)((*(u8 **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
        }
        addNode_00988900(data_00c404a0, ((u8 *)(*(u8 **)((u8 *)(arg0) + 0x30))) + 0x390);
    }
}
