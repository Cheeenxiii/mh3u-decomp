#include "types.h"

void cGUIInst_playSequence(u8 *, s32, s32);

void func_004dcc30(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        cGUIInst_playSequence(*(u8 **)(arg0 + 0x4DC), 0, 0);
        return;
    case 1:
        cGUIInst_playSequence(*(u8 **)(arg0 + 0x4DC), 0x14, 0);
        return;
    case 2:
        cGUIInst_playSequence(*(u8 **)(arg0 + 0x4DC), 0x28, 0);
        return;
    }
}
