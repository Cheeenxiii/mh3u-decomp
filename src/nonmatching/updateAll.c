/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 popFront_0093a16c();
extern s32 data_00d69b08;

typedef s32 VFnB(void **, s32);
typedef s32 VFnB_2(void **, s32 *);
u8 *updateAll(u8 *arg0) {
    s32 *var_r4;
    s32 temp_r5;

    var_r4 = LDP(s32, arg0, 0);
    temp_r5 = LD(s32, arg0, 4);
    if ((s32) var_r4 != (s32) temp_r5) {
        do {
            popFront_0093a16c(var_r4 + 0x10);
            VCALL(LDP(void *, &data_00d69b08, 0xC), 0xB, VFnB)(LDP(void *, &data_00d69b08, 0xC), *var_r4);
            var_r4 += 0x2C;
        } while ((s32) var_r4 != (s32) temp_r5);
    }
    VCALL(LDP(void *, &data_00d69b08, 0xC), 0xB, VFnB_2)(LDP(void *, &data_00d69b08, 0xC), LDP(s32, arg0, 0));
    return arg0;
}
