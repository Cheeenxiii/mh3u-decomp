/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 releaseNode_00993514(s32, u8 *);
extern s32 data_00ca8980;
extern s32 rVramLoadList_DTI;

void rVramLoadList_vf15(u8 *arg0) {
    void **temp_r0;

    releaseNode_00993514(data_00ca8980, arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x60)) == 0) {
        return;
    }
    temp_r0 = MtDTI_allocator(&rVramLoadList_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x60)));
    (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
}
