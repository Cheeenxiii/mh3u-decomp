#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);

void func_00468c2c(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x324);
    if (temp_r0 != 0) {
        switch (arg1) {
        case 1:
            cGUIInst_playSequence(temp_r0, 0x14, 0);
            return;
        case 0:
            cGUIInst_playSequence(temp_r0, 0, 0);
            return;
        }
    }
}
