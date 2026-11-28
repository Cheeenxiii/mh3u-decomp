/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cPrim_DTI;
extern s32 data_00b637dc;

void cPrim_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r1;
    u8 *base;

    base = arg0 - 0x208;
    temp_r1 = *(void ***)(arg0 + 8);
    *(s32 **)arg0 = &data_00b637dc;
    if (temp_r1 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r1) + 4))(temp_r1);
        *(void ***)(arg0 + 8) = NULL;
    }
    temp_r0 = *(void ***)(arg0 + 4);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 4))(temp_r0);
        *(void ***)(arg0 + 4) = NULL;
    }
    temp_r0_2 = MtDTI_allocator(&cPrim_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, base);
}
