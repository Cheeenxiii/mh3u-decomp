/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003e90dc(u8 *self, s32 arg1, f32 farg0);
void func_00945724(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00945ab4(u8 *arg0, s32 arg1);
void func_009497b4(s32 arg0, s32 arg1, s32 arg2);
void func_0094a398(u8 *arg0, s32 arg1, s32 arg2);
void nNetwork_nSharedMemory_MsgWrite_vf79(u8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (LD(s32, LDP(u8, self, 4), 0xE18) + 0x7800);
    LD(s32, temp_r0, 0x21C) = (s32) (LD(s32, temp_r0, 0x21C) | 1);
    func_00945ab4(LDP(u8, LDP(u8, self, 4), 0xE18), arg4);
    func_00945724((s32) (LDP(u8, LDP(u8, self, 4), 0xE18)), arg2, -1, arg3);
    func_003e90dc(LDP(u8, self, 4) + 4, 3, 0.0f);
    func_0094a398(LDP(u8, self, 4), 1, 0);
    func_009497b4((s32) (LDP(u8, self, 4)), arg2, arg3);
}
