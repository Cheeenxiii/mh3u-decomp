/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00995ed8(s32 arg0);
void sSaveData_initSaveData_00994d90(u8 *arg0);

extern u8 * func_00995e10(u8 *arg0);
u8 *func_00995df0(u8 *arg0) {
    sSaveData_initSaveData_00994d90(arg0);
    func_00995ed8((s32) arg0);
    return func_00995e10(arg0);
}
