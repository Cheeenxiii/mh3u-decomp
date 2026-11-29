#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);

void func_003ee258(u8 *arg0) {
    cGUIInst_playSequence(LD(s32, arg0, 0x1EC), 0x14, 0);
}

void func_003ee268(u8 *arg0) {
    cGUIInst_playSequence(LD(s32, arg0, 0x1EC), 0x64, 0);
}
