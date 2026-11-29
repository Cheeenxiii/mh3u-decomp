/* name: destroy */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(u8 *);
extern s32 data_00b64524;
extern s32 uEm004_DTI;

typedef s32 VFnB(void **, s32);
void uEm004_dtor(u8 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0;
    s32 *temp_r5;

    var_r4 = 0;
    LDP(s32, arg0, 0) = (s32 *)&data_00b64524;
    do {
        temp_r5 = (s32 *)(arg0 + (var_r4 * 4) + 0x1ed0);
        if ((*temp_r5) != 0) {
            func_0097e030(*temp_r5);
            *temp_r5 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    if (LD(s32, arg0, 0x2004) != 0) {
        func_0097e030(LD(s32, arg0, 0x2004));
        LD(s32, arg0, 0x2004) = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8(arg0);
    temp_r0 = MtDTI_allocator(&uEm004_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
