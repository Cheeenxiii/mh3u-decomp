#include "types.h"

void func_00995ed8(s32 arg0);
void sSaveData_initSaveData_00994d90(u8 *arg0);
void func_00996974(u8 *arg0) {
    void **temp_r0;

    sSaveData_initSaveData_00994d90(arg0);
    func_00995ed8((s32) arg0);
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x144));
    if (temp_r0 == NULL) {
        return;
    }
    (*(s32 (**)(void *))((u8 *)(*temp_r0) + 4))(temp_r0);
    (*(void ***)((u8 *)(arg0) + 0x144)) = NULL;
}
