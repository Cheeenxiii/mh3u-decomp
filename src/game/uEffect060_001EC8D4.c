#include "types.h"
#include "ptr.h"

void func_001ec108(u8 *arg0);
void func_0097e030(s32 arg0);
extern s32 data_00b00e48;
extern P(void *) data_00ca8980;
extern s32 rModel_DTI;

typedef s32 VFnC(void **, s32 *, s32, s32);
typedef s32 FnField58(u8 *, s32);
typedef s32 FnField40(u8 *);
void uEffect060_vf6(u8 *self) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rModel_DTI, data_00b00e48, 1);
    temp_r0_2 = LDP(void, self, 0);
    if (temp_r0 != 0) {
        CALL_FPTR(LD(FPTR(FnField58), temp_r0_2, 0x58))(self, temp_r0);
        func_0097e030(temp_r0);
        LD(s32, self, 0x104) = (s32) (LD(s32, self, 0x104) & ~0x3F);
        func_001ec108(self);
        return;
    }
    CALL_FPTR(LD(FPTR(FnField40), temp_r0_2, 0x40))(self);
}
