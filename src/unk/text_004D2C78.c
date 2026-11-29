#include "types.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
s32 func_0051c5bc(s32, u8);
s32 cGUIInst_playSequence(s32, s16, s32);
extern s32 data_00c406a0;

/* updateCockpitItem */
void func_004d2c78(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    
    u8 *inner;
    s32 idx;
    s32 val;

    if (*(u8 **)(arg0 + 0x520) != NULL) {
        if (arg1 == 2 || arg1 == 3 || arg1 == 6 || arg1 == 7) {
            for (i = 0; i < 0xC; i++) {
                
                inner = *(u8 **)(((u8 *)(arg0 + i * 0x24)) + 0x324);
                if (inner != NULL && *(s32 *)(inner + 0x68) == arg2) {
                    idx = findEntryIndex_00a2dd74(arg0, *(s32 *)(*(u8 **)(arg0 + 0x520) + 0xFC));
                    if (idx != 0) {
                        cGUIInst_playSequence(idx, *(s16 *)(((u8 *)(arg0 + i * 0x24)) + 0x334), 0);
                    }
                    if (arg1 == 2) {
                        func_0051c5bc(data_00c406a0, *(u8 *)(((u8 *)(arg0 + i * 0x24)) + 0x32C));
                    } else {
                        val = *(u8 *)(((u8 *)(arg0 + i * 0x24)) + 0x32C);
                        if (val == 0x11) {
                            func_0051c5bc(data_00c406a0, 0xC0);
                        } else if (val == 0x12) {
                            func_0051c5bc(data_00c406a0, 0xC1);
                        } else if (val == 0x13) {
                            func_0051c5bc(data_00c406a0, 0xC2);
                        } else if (val == 0x14) {
                            func_0051c5bc(data_00c406a0, 0xC3);
                        }
                    }
                }
            }
        } else if (arg1 == 4 || arg1 == 5 || arg1 == 1) {
            idx = findEntryIndex_00a2dd74(arg0, *(s32 *)(*(u8 **)(arg0 + 0x520) + 0xFC));
            if (idx != 0) {
                cGUIInst_playSequence(idx, 0, 0);
            }
        }
    }
}
