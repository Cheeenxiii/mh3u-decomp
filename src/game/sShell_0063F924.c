#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
s32 sAppSystemBase_dtor(s32 **);
extern s32 sShell_DTI;
extern s32 sShell_vftable;

/* name: destroyShell */
typedef s32 VFnB(void **, s32);
void sShell_dtor(s32 **arg0) {
    s32 temp_r4;
    s32 var_r4;
    void **temp_r0;
    u8 *temp_r5;

    var_r4 = 0;
    *arg0 = &sShell_vftable;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        if ((*(s32 *)(temp_r5 + 0x3B0)) != 0) {
            func_0097e030(*(s32 *)(temp_r5 + 0x3B0));
            (*(s32 *)(temp_r5 + 0x3B0)) = 0;
        }
        if ((*(s32 *)(temp_r5 + 0x438)) != 0) {
            func_0097e030(*(s32 *)(temp_r5 + 0x438));
            (*(s32 *)(temp_r5 + 0x438)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x22);
    temp_r4 = sAppSystemBase_dtor(arg0);
    temp_r0 = MtDTI_allocator(&sShell_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
