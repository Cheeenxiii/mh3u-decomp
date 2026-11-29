#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_00a44024();
extern s32 rAppResource_DTI;

typedef s32 VFnB(void **, s32);
void rEnemyCmd_vf15(u8 *arg0) {
    s32 temp_r4;
    s32 var_r4;
    void **temp_r0;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        if (LD(s32, temp_r5, 0x64) != 0) {
            func_00a44024();
            LD(s32, temp_r5, 0x64) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0xD);
    temp_r4 = LD(s32, arg0, 0x60);
    if (temp_r4 != 0) {
        temp_r0 = MtDTI_allocator(&rAppResource_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
        LD(s32, arg0, 0x60) = 0;
    }
}
