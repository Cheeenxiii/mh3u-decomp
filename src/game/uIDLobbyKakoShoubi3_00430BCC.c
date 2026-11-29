#include "types.h"

s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern void **data_00c406a0;

void uIDLobbyKakoShoubi3_releaseObjects(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r0;
    s32 temp_r0_2;
    void **temp_r4;
    void **temp_r5;

    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x1EC));
    if (temp_r5 != NULL) {
        temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x44);
        if (temp_r0 == 0) {
            (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
        } else {
            func_00323098(temp_r5, temp_r0, strlen_00105564());
        }
    }
    temp_r4 = (*(void ***)((u8 *)(arg0) + 0x1F0));
    if (temp_r4 != NULL) {
        temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x45);
        if (temp_r0_2 != 0) {
            func_00323098(temp_r4, temp_r0_2, strlen_00105564());
            return;
        }
        (*(s32 (**)(void **))((u8 *)(*temp_r4) + 0x5C))(temp_r4);
    }
}
