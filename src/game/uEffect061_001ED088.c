#include "types.h"
#include "ptr.h"

u8 * func_00166674(u8 *self, s32 arg1);
s32 func_0085eae8(u8 *arg0);
u8 * func_0091bac0(u8 *arg0);
void func_0097e030(s32 arg0);
void setTimer(u8 *arg0, s32 arg1);
void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
extern s32 data_00b00e38;
extern s32 data_00b00e3c;
extern s32 data_00b00e40;
extern P(u8) data_00ca8920;

typedef s32 FnField58(u8 *, u8 *);
typedef s32 FnField40(u8 *);
void uEffect061_vf6(u8 *self) {
    s32 *var_r0;
    s32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    var_r5 = data_00b00e38;
    if (func_0091bac0(LDP(u8, self, 0xC64)) != NULL) {
        if (LD(s32, self, 0xC60) == 0) {
            var_r0 = &data_00b00e40;
        } else {
            var_r0 = &data_00b00e3c;
        }
        var_r5 = *var_r0;
    }
    temp_r0 = func_00166674(data_00ca8920, var_r5);
    temp_r0_2 = LDP(void, self, 0);
    if (temp_r0 != NULL) {
        CALL_FPTR(LD(FPTR(FnField58), temp_r0_2, 0x58))(self, temp_r0);
        func_0097e030((s32) temp_r0);
        setTimer(self, func_0085eae8(LDP(u8, self, 0xC64)));
        uGeometry2Collider_cNodeGeometryInfo_vf6(self);
        return;
    }
    CALL_FPTR(LD(FPTR(FnField40), temp_r0_2, 0x40))(self);
}
