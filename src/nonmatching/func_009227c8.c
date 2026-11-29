/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008f3bc8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008fa274(u8 *arg0);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
void func_00a39e58(u8 *arg0, s32 arg1);
void func_009227c8(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r1 = LD(u8, temp_r0, 7);
    switch (temp_r1) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008f3bc8(arg0, 3, 6, 0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 7) = 1U;
        func_008fa314(arg0, 3, 0, 1);
        func_008fa274(arg0);
        if (LD(u8, LDP(void, arg0 + 0xC00, 0x15C), 0x58) != 0) {
            func_008a6254(arg0, 0x4E3, 0, 0);
        } else {
            func_008a6254(arg0, 0xFA, 0, 0);
        }
        func_00a39e58(arg0, 1);
        return;
    }
}
