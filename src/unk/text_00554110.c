#include "types.h"
#include "ptr.h"

typedef s32 FnField24(void **, s32);
typedef s32 FnField28(void **, s32, s32, s32);
void func_00554110(void **self, s32 arg1) {
    u8 *temp_r2;

    temp_r2 = *self;
    if (arg1 != 0) {
        CALL_FPTR(LD(FPTR(FnField24), temp_r2, 0x24))(self, arg1);
        return;
    }
    CALL_FPTR(LD(FPTR(FnField28), temp_r2, 0x28))(self, 0x80050031, 0, 0x80000000);
}
