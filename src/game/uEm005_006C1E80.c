#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 data_00b64674;
extern s32 uEm005_DTI;

typedef s32 VFnB(void **, s32);
void uEm005_dtor(s32 **arg0) {
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r5;

    var_r4 = 0;
    *arg0 = &data_00b64674;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4) + 0x1C00 + 0x2D8;
        if ((*(s32 *)temp_r5) != 0) {
            func_0097e030(*(s32 *)temp_r5);
            (*(s32 *)temp_r5) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x24U);
    temp_r4 = uEnemy_dtor_00858fe8(arg0);
    temp_r0 = MtDTI_allocator(&uEm005_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
