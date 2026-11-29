#include "types.h"
#include "ptr.h"

s32 uIDCockpitItem_setId(s32, s32, s32);

void func_00468c2c(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x324);
    if (temp_r0 != 0) {
        switch (arg1) {
        case 1:
            uIDCockpitItem_setId(temp_r0, 0x14, 0);
            return;
        case 0:
            uIDCockpitItem_setId(temp_r0, 0, 0);
            return;
        }
    }
}
