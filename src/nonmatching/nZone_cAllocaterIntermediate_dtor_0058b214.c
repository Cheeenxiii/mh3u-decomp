/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00105828(s32 *);
extern s32 data_00b73d30;
extern s32 nZone_Grid_Cell_DTI;

u8 *nZone_cAllocaterIntermediate_dtor_0058b214(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b73d30;
    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        temp_r0 = func_00105828(&nZone_Grid_Cell_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 4)));
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    return arg0;
}
