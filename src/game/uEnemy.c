#include "types.h"
#include "ptr.h"

void findItem_00579740(s32 arg0, s32 arg1);
u8 * func_00194c68(u8 *self, s32 arg1);
void func_001988f4(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    if ((LD(s32, arg0, 0xF0) != 0) && (temp_r0 = func_00194c68(arg0, arg1), (temp_r0 != NULL))) {
        switch (arg2) {
        case 2:
            findItem_00579740((s32) temp_r0, 0x108CF0D0);
            return;
        case 0:
            findItem_00579740((s32) temp_r0, 0x923330DE);
            return;
        }
    }
}
