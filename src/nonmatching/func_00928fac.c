/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(void *self, u32 a, u32 b, s32 c);
void func_008a72b4(s32 arg0);
s32 func_008d4174(u8 *arg0);
s32 func_008eb3e4(s32 arg0, s32 arg1);
void func_008efdb0(u8 *self, s32 arg1);
void func_008fa314(void *self, u32 a, s32 b, s32 c);
void uPlayer_requestMotionCalc(u8 *self, s32 arg1, s32 arg2, s32 arg3);
void func_00928fac(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    func_008efdb0(arg0, 2);
    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r1 = LD(u8, temp_r0, 7);
    if (temp_r1 != 0) {
        if (temp_r1 == 1) {
            if (func_008eb3e4((s32) arg0, 1) != 0) {
                if (arg1 != 0) {
                    uPlayer_requestMotionCalc(arg0, 0, 0x4B, 0);
                    return;
                }
                uPlayer_requestMotionCalc(arg0, 0, 0xB, 0);
                return;
            }

            func_008d4174(arg0);
            func_008a72b4((s32) arg0);
            return;
        }

        func_008d4174(arg0);
        func_008a72b4((s32) arg0);
        return;
    }
    LD(u8, temp_r0, 7) = 1U;
    if (arg1 != 0) {
        func_008fa314(arg0, 3U, 0, 0);
        func_008a6254(arg0, 0x8BU, 4U, 0);
    } else {
        func_008fa314(arg0, 2U, 0, 0);
        func_008a6254(arg0, 0x22U, 4U, 0);
    }
    LD(s8, LDP(void, arg0, 0xD5C), 0xB1F) = 0;
    func_008d4174(arg0);
    func_008a72b4((s32) arg0);
}
