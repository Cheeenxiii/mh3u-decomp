/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003c96a4();
u8 * func_00a3ea7c(u8 *arg0);
s32 func_003e963c(u8 *, s32, f32);
extern P(u8) data_00ca8950;

void nNetwork_nSharedMemory_MsgRequest_vf19(u8 *self) {
    func_003c96a4(LDP(u8, self, 4), LD(s32, LDP(u8, self, 4), 0x2C), (s32) (self + 0xC0), 0x10, LD(s32, func_00a3ea7c(data_00ca8950) + 0x7800, 0x214));
    func_003e963c(self, 1, 0.0f);
}
