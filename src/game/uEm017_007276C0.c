#include "game/uEm017.h"
#include "ptr.h"
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 data_00b65244;
extern s32 uEm017_DTI;

/* name: uEm017_dtor */
typedef s32 VFnB(void **, s32);
void uEm017_dtor(s32 **arg0) {
    s32 temp_r4_3;
    u32 var_r4;
    u32 var_r4_2;
    void **temp_r0;
    s32 **self;

    self = arg0;
    var_r4 = 0;
    *self = &data_00b65244;
    do {
        s32 *p = (s32 *)((u8 *)self + var_r4 * 4 + 0x1C00 + 0x2BC);
        if (*p != 0) {
            func_0097e030(*p);
            *p = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    var_r4_2 = 0;
    do {
        s32 *p = (s32 *)((u8 *)self + var_r4_2 * 4 + 0x1C00 + 0x3BC);
        if (*p != 0) {
            func_0097e030(*p);
            *p = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2U);
    {
        s32 *p = (s32 *)((u8 *)self + 0x1C00 + 0x3C8);
        if (*p != 0) {
            func_0097e030(*p);
            *p = 0;
        }
    }
    {
        s32 *p = (s32 *)((u8 *)self + 0x1C00 + 0x3CC);
        if (*p != 0) {
            func_0097e030(*p);
            *p = 0;
        }
    }
    temp_r4_3 = uEnemy_dtor_00858fe8(self);
    temp_r0 = MtDTI_allocator(&uEm017_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4_3);
}
