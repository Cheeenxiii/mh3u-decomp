#include "game/uEm025.h"
#include "ptr.h"
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(u8 *);
extern s32 data_00b65b74;
extern s32 uEm025_DTI;

/* name: uEm025_dtor */
typedef s32 VFnB(void **, s32);
void uEm025_dtor(u8 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    u32 var_r4_2;
    void **temp_r0_2;
    s32 temp_val;
    u8 *thisp;

    thisp = arg0;
    var_r4 = 0;
    *(s32 *)thisp = (s32)&data_00b65b74;
    do {
        temp_val = *(s32 *)(thisp + var_r4 * 4 + 0x1C00 + 0x328);
        if (temp_val != 0) {
            func_0097e030(temp_val);
            *(s32 *)(thisp + var_r4 * 4 + 0x1C00 + 0x328) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    var_r4_2 = 0;
    do {
        temp_val = *(s32 *)(thisp + var_r4_2 * 4 + 0x2028);
        if (temp_val != 0) {
            func_0097e030(temp_val);
            *(s32 *)(thisp + var_r4_2 * 4 + 0x2028) = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2U);
    temp_val = *(s32 *)(thisp + 0x2030);
    if (temp_val != 0) {
        func_0097e030(temp_val);
        *(s32 *)(thisp + 0x2030) = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8(thisp);
    temp_r0_2 = MtDTI_allocator(&uEm025_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r4);
}
