#include "types.h"
#include "ptr.h"

typedef s32 VFnB(void **, s32, s32);
void func_0099eeb4(u8 *self, s32 arg1) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 0x64);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, self, 0x68), arg1);
}

typedef s32 VFnA(void **, s32);
void func_0099eec8(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 0x64);
    VCALL(temp_r0, 0xA, VFnA)(temp_r0, LD(s32, self, 0x68));
}
