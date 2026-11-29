#include "types.h"
#include "ptr.h"

void func_003cf984(s32 arg0, s32 arg1, s32 arg2);
void func_003cfb3c(s32 arg0, s32 arg1, s32 arg2);
void func_003cff58();
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
void copyFrom_003cfed0(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;

    if (arg1 == 0) {
        return;
    }
    func_003cf984(arg0, arg1, arg1 + 0x230);
    func_003cff58(arg0, arg1, arg1 + 0x230);
    func_003cfb3c(arg0, arg1, arg1 + 0x230);
    temp_r0 = LDP(u8, arg0, 0x208);
    temp_r1 = (u8 *) (arg1 + 0x230);
    if (temp_r0 != NULL) {
        if (LD(u8, temp_r1, 0x15) != 2) {
            cGUIInst_playSequence(temp_r0, 0, 0);
            return;
        }
        if (LD(u16, temp_r1, 0xC) != 0xA9) {
            cGUIInst_playSequence(temp_r0, 2, 0);
        }
    }
}
