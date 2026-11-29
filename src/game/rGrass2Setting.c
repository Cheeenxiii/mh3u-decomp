#include "types.h"
#include "ptr.h"

typedef s32 VFnD(void **, u32 *, s32);
typedef s32 FnField18(s32, void **);
s32 rGrass2Setting_vf11(s32 arg0, void **arg1) {
    u32 sp0;
    s32 var_r5;
    u32 var_r4;
    u8 *temp_r0;

    sp0 = 0;
    VCALL(arg1, 0xD, VFnD)(arg1, &sp0, 4);
    if (sp0 != 8) {
        return 0;
    }
    var_r5 = 1;
    var_r4 = 0;
    do {
        temp_r0 = (u8 *)arg0 + (var_r4 * 0x520);
        var_r5 &= CALL_FPTR(LD(FPTR(FnField18), LDP(void, temp_r0, 0x68), 0x18))((s32)temp_r0 + 0x68, arg1);
        var_r4 += 1;
    } while (var_r4 < sp0);
    return var_r5;
}
