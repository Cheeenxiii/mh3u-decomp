/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00264068(void);
u8 * func_002640c8(s32 arg0, s32 arg1);
void setLockOnTarget(u8 *arg0, u8 *arg1);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00ca898c;

void func_00166b8c(s32 arg0, u8 *arg1) {
    s32 var_r5;

    if (LD(u8, LDP(void, arg1, 0xD5C), 4) == LD(u8, data_00c42554, 0xEE)) {
        if (func_002640c8(0xC8, 0x10) == NULL) {
            var_r5 = 0;
        } else {
            var_r5 = func_00264068();
        }
        setLockOnTarget((u8 *) var_r5, arg1);
        sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r5, 0, 0);
    }
}
