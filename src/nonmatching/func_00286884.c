/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_00286884(u8 *arg0, s32 arg1) {
    void **temp_r0;
    u8 *var_r4;
    s32 var_r5;

    var_r5 = arg1;
    var_r4 = arg0;
    func_0022d080();
    temp_r0 = (*(void ***)((u8 *)(var_r4) + 0x78));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x38))(temp_r0, var_r5);
    }
    release_0022d104(var_r4);
}
