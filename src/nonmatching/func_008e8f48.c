/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00642a90(s32 arg0, s32 arg1, s32 arg2);
f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008ecc88(u8 *arg0);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
s32 func_008fd868();
extern s32 data_00c42554;

void func_008e8f48(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r1 = LD(u8, temp_r0, 7);
    switch (temp_r1) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008fd868(arg0, 0, 4, 0, 0, 0);
        }
        return;
    case 0:
        LD(u8, temp_r0, 7) = 1U;
        func_008fa314(arg0, 0, 0, 0);
        func_008ecc88(arg0);
        func_008a6254(arg0, 0x191, 4, 0);
        if (arg1 == 1) {
            func_00642a90(data_00c42554, (s32) arg0, (s32) (LD(u8, LDP(void, arg0, 0xD5C), 0x9BA)));
            return;
        }
        break;
    }
}
