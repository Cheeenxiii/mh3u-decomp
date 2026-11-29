#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);

void func_004dcc7c(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 2:
        cGUIInst_playSequence(LD(s32, arg0, 0x4DC), 0x64, 0);
        return;
    case 0:
        cGUIInst_playSequence(LD(s32, arg0, 0x4DC), 0x3C, 0);
        return;
    case 1:
        cGUIInst_playSequence(LD(s32, arg0, 0x4DC), 0x50, 0);
        return;
    }
}
