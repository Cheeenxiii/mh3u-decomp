/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
void func_008cd8c0(u8 *self, s32 arg1, s32 arg2, s32 arg3, u8);
s32 func_008d4528(u8 *arg0);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
s32 func_008d44a8(u8 *, s32, s32);
extern s32 data_00c8e658;
extern s32 data_00c8e818;
extern s32 data_00c8e9d8;

void playSeByType(u8 *arg0, s32 arg1) {
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xD5C);
    temp_r2 = LD(u8, temp_r1, 7);
    switch (temp_r2) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 3, 6, 0, temp_r2);
            return;
        }
        func_008d4528(arg0);
        return;
    case 0:
        LD(u8, temp_r1, 7) = 1U;
        LD(s8, LDP(void, arg0 + 0xC00, 0x15C), 9) = 0;
        func_008fa314(arg0, 3, 1, 0);
        switch (arg1) {
        case 2:
            func_008a6254(arg0, 0x480, 2, 0);
            func_008d44a8(arg0, 0x10, 0);
            func_008a62b4(arg0, (s32) &data_00c8e9d8, 0);
            return;
        case 0:
            func_008a6254(arg0, 0x47E, 2, 0);
            func_008d44a8(arg0, 0xE, 0);
            func_008a62b4(arg0, (s32) &data_00c8e658, 0);
            return;
        case 1:
            func_008a6254(arg0, 0x47F, 2, 0);
            func_008d44a8(arg0, 0xF, 0);
            func_008a62b4(arg0, (s32) &data_00c8e818, 0);
            return;
        }
        break;
    }
}
