#include "types.h"

void **MtDTI_allocator(s32 *);
s32 releaseNode_00993514(s32, u8 *);
extern s32 data_00ca8980;
extern s32 rVramLoadList_DTI;

static s32 vh_releaseNode_00993514_39(s32 a0, u8 * a1) { return releaseNode_00993514(a0, a1); }
void rVramLoadList_vf15(u8 *arg0) {
    void **temp_r0;

    vh_releaseNode_00993514_39(data_00ca8980, arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x60)) == 0) {
        return;
    }
    temp_r0 = MtDTI_allocator(&rVramLoadList_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x60)));
    (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
}
