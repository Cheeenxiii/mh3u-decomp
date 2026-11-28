/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 uModel_Joint_DTI;

void init_008630ac(u8 *arg0, s32 arg2) {
    void **temp_r0;
    u8 *var_r4;

    arg2 = 0;
    *(s32 *)(arg0 + 0xA0) = arg2;
    var_r4 = arg0;
    *(s32 *)var_r4 = arg2;
    temp_r0 = MtDTI_allocator(&uModel_Joint_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, var_r4);
}
