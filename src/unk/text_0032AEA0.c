#include "types.h"
#include "ptr.h"

typedef s32 VFn4(void *);

void func_0032aea0(u8 *self) {

}

void func_0032aea4(u8 *self) {

}

void func_0032aea8(void) {

}

void func_0032aeac(u8 *self, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 4);
    if (LD(s32, temp_r0, 8) == arg1) {
        VCALL(LDP(void *, temp_r0, 4), 0x4, VFn4)(LDP(void *, temp_r0, 4));
    }
}
