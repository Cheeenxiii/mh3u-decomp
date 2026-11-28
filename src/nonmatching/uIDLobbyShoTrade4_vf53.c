/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 strlen_00105564();
s32 func_00323098(void **, s32, s32);
s32 uID_vf53(u8 *);
extern void **data_00c406a0;

void uIDLobbyShoTrade4_vf53(u8 *arg0) {
    s32 temp_r0;
    void **temp_r6;

    if ((*(void ***)((u8 *)(arg0) + 0x1E8)) != NULL) {
        temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x124);
        temp_r6 = (*(void ***)((u8 *)(arg0) + 0x1E8));
        if (temp_r0 == 0) {
            (*(s32 (**)(void **))((u8 *)(*temp_r6) + 0x5C))(temp_r6);
        } else {
            func_00323098(temp_r6, temp_r0, strlen_00105564());
        }
    }
    uID_vf53(arg0);
}
