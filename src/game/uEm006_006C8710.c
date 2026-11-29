/* name: dtor */
#include "types.h"
#include "ptr.h"

extern s32 data_00b647c4;
#include "game/uEm006.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 data_00b64284;
extern s32 uEm006_DTI;

typedef s32 VFnB(void **, s32);
void uEm006_dtor(uEm006 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r5;

    var_r4 = 0;
    *(s32 **)arg0 = (s32 *)&data_00b647c4;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4) + 0x1c00 + 0x288;
        if ((*(s32 *)temp_r5) != 0) {
            func_0097e030(*(s32 *)temp_r5);
            (*(s32 *)temp_r5) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    temp_r4 = uEnemy_dtor_00858fe8((s32 **)arg0);
    temp_r0 = MtDTI_allocator(&uEm006_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
