/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 rDemoCamera_DTI;

void rDemoCamera_vf15(u8 *arg0) {
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x64)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    if ((*(s32 *)((u8 *)(arg0) + 0x70)) == 0) {
        return;
    }
    temp_r0 = MtDTI_allocator(&rDemoCamera_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x70)));
    (*(s32 *)((u8 *)(arg0) + 0x70)) = 0;
}
