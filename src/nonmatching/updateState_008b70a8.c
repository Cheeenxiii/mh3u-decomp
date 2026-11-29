/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
void func_008cd8c0(u8 *self, s32 arg1, s32 arg2, s32 arg3);
s32 func_008d4528(u8 *arg0);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
s32 func_008d44a8(u8 *, s32, s32);
extern s32 data_00c8e358;
extern s32 data_00c8e458;

void updateState_008b70a8(u8 *arg0, s32 arg1) {
    u8 temp_r3;
    u8 *temp_r2;

    temp_r2 = LDP(void, arg0, 0xD5C);
    temp_r3 = LD(u8, temp_r2, 7);
    switch (temp_r3) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 0, 4, 0);
            return;
        }
        func_008d4528(arg0);
        return;
    case 0:
        LD(u8, temp_r2, 7) = 1U;
        LD(s8, LDP(void, arg0 + 0xC00, 0x15C), 9) = 0;
        if (arg1 != 0) {
            if (arg1 == 1) {
                func_008a6254(arg0, 0x461, 4, 0);
                func_008d44a8(arg0, 0xC, 0);
                func_008a62b4(arg0, (s32) &data_00c8e458, 0);
            }
        } else {
            func_008a6254(arg0, 0x460, 4, 0);
            func_008d44a8(arg0, 6, 0);
            func_008a62b4(arg0, (s32) &data_00c8e358, 0);
        }
        func_008fa314(arg0, 0, 1, 0);
        return;
    }
}
