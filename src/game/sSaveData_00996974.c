#include "types.h"
#include "ptr.h"

void func_00995ed8(s32 arg0);
void sSaveData_initSaveData_00994d90(u8 *arg0);
typedef s32 VFn1(void *);
void func_00996974(u8 *arg0) {
    void **temp_r0;

    sSaveData_initSaveData_00994d90(arg0);
    func_00995ed8((s32) arg0);
    temp_r0 = LDP(void *, arg0, 0x144);
    if (temp_r0 == NULL) {
        return;
    }
    VCALL(temp_r0, 0x1, VFn1)(temp_r0);
    LDP(void *, arg0, 0x144) = NULL;
}
