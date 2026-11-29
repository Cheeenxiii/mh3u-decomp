/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00166674(u8 *self, s32 arg1);
void func_0097e030(s32 arg0);
extern s32 data_00b00e14;
extern s32 data_00b914e0;
extern P(u8) data_00ca8920;

typedef s32 FnField58(u8 *, u8 *);
typedef s32 FnField40(u8 *);
void uEffect050_vf6(u8 *self) {
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_00166674(data_00ca8920, data_00b00e14);
    temp_r0_2 = LDP(void, self, 0);
    if (temp_r0 != NULL) {
        CALL_FPTR(LD(FPTR(FnField58), temp_r0_2, 0x58))(self, temp_r0);
        func_0097e030((s32) temp_r0);
        var_r0 = data_00b914e0;
        LD(s32, self, 0x14C) = var_r0;
        if (var_r0 > 0x7FFF0000) {
            LD(s32, self, 0x14C) = 0x7FFF0000;
        } else {
            if (var_r0 <= 0x80010000) {
                var_r0 = 0x80010000;
            }
            LD(s32, self, 0x14C) = var_r0;
        }
        return;
    }
    CALL_FPTR(LD(FPTR(FnField40), temp_r0_2, 0x40))(self);
}
