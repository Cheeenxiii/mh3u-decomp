/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002571e0(u8 *arg0, s32 arg1, s32 arg2, u8 *);
f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
void func_008cd8c0(u8 *self, s32 arg1, s32 arg2, s32 arg3);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
extern P(u8) data_00c3b9cc;
extern s32 data_00c84c10;
extern s32 data_00c853b0;

void updateState_008ba798(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r1 = LD(u8, temp_r0, 7);
    switch (temp_r1) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            if (arg1 != 0) {
                func_008cd8c0(arg0, 3, 4, 0);
                return;
            }
            func_008cd8c0(arg0, 0, 4, 0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 7) = 1U;
        if (arg1 != 0) {
            func_008a6254(arg0, 0x4F7, 0, 0);
            func_008fa314(arg0, 3, 0, 0);
            func_008a62b4(arg0, (s32) &data_00c853b0, 0);
        } else {
            func_008a6254(arg0, 0x4C5, 0, 0);
            func_008fa314(arg0, 0, 0, 0);
            func_008a62b4(arg0, (s32) &data_00c84c10, 0);
        }
        func_002571e0(data_00c3b9cc, (s32) arg0, 0, data_00c3b9cc);
        return;
    }
}
