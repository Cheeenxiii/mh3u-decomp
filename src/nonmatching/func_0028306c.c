/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a44074(s32 arg0);
extern s32 data_00b50a10;
extern s32 data_00d69b08;

typedef s32 VFnB(void **, s32);
typedef s32 VFn13(void **, s32, s32);
void func_0028306c(u8 *self) {
    void **temp_r0;

    LDP(s32, self, 0) = &data_00b50a10;
    VCALL(LDP(void *, &data_00d69b08, 0x18), 0xB, VFnB)(LDP(void *, &data_00d69b08, 0x18), LD(s32, self, 8));
    temp_r0 = LDP(void *, self, 4);
    VCALL(temp_r0, 0x13, VFn13)(temp_r0, LD(s32, self, 0xC) - LD(s32, self + 0xC, 4), 1);
    func_00a44074((s32) self);
}
