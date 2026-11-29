#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
extern s32 data_00b76378;
extern s32 data_00d946d8;
extern s32 func_009454f4;

typedef s32 VFnB(void **, s32 **);
void nNetwork_SearchFilterListPtr_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b76378;
    forEachReverse((u8 *)arg0 + 8, &func_009454f4, 0x10, 8);
    temp_r0 = MtDTI_allocator(&data_00d946d8);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
