/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtNetObject_dtor_0022d3f8();
s32 func_0022d420();
extern s32 data_00b50e10;

void MtNetObject_destroy(s32 **arg0) {
    s32 var_r1;
    s32 var_r2;
    u8 *temp_r3;

    var_r2 = 8;
    *arg0 = &data_00b50e10;
    var_r1 = 0;
    do {
        temp_r3 = (u8 *)arg0 + (var_r1 * 4);
        var_r1 += 1;
        if ((*(s32 *)(temp_r3 + 0x58)) != 0) {
            (*(s32 *)(temp_r3 + 0x58)) = 0;
        }
        var_r2 -= 1;
    } while (var_r2 != 0);
    MtNetObject_dtor_0022d3f8();
    func_0022d420();
}
