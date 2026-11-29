#include "types.h"

s32 func_0083c358(u8 *self, s32 arg1);
void func_008413a8(s32 arg0, s32 arg1, s32 arg2);
void func_0085531c(s32 arg0, s32 arg1);
void uEm046_playMotionByState(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    u8 temp_r0;

    func_0085531c(arg0, arg1);
    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 0xDD));
    if (temp_r0 == 2) {
        func_008413a8(arg0, 0xA, 0x98);
    } else {
        if (temp_r0 == 1) {
            func_008413a8(arg0, 0xA, 0x99);
        } else {
            temp_r0_2 = func_0083c358((u8 *) arg0, 4);
            switch (temp_r0_2) {
            default:
                func_008413a8(arg0, 0xA, 0x84);
                return;
            case 0:
                func_008413a8(arg0, 0xA, 0x85);
                return;
            case 1:
                func_008413a8(arg0, 0xA, 0x86);
                return;
            case 2:
                func_008413a8(arg0, 0xA, 0x87);
                return;
            case 3:
                func_008413a8(arg0, 0xA, 0x88);
                return;
            }
        }
    }
}
