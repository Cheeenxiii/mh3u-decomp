#include "types.h"
#include "ptr.h"

void func_00256c74(u8 *self, s32 arg1);
void func_005208fc(u8 *self);
void func_0052571c(u8 *self);
void func_005269dc(u8 *self);
void func_00527a4c(u8 *self, s32 arg1, s32 arg2);
s32 func_0058e194(u8 *arg0);
void func_005d3ba8(u8 *self, s32 arg1);
void func_0060690c(s32 arg0, u8 *arg1);
void uPlayer_setup(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern P(u8) data_00c3b978;
extern P(u8) data_00c3b9cc;
extern P(u8) data_00c406a0;

void func_005f0940(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x4000 + 0x3C40);
    func_0060690c(arg0, temp_r4);
    if (func_0058e194(data_00c3b978) == 0) {
        uPlayer_setup(LDP(u8, temp_r4, 0x138), 0, 5, 0x20);
        func_005d3ba8((u8 *) arg0, 1);
        func_00256c74(data_00c3b9cc, 0);
    }
    func_0052571c(data_00c406a0);
    func_005269dc(data_00c406a0);
    func_005208fc(data_00c406a0);
    func_00527a4c(data_00c406a0, 0, 0);
}
