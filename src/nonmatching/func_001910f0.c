/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 release_00638188(s32);
s32 func_0089ac04(s32);
void func_0097e030(s32);
extern s32 data_00c409d0;
extern s32 data_00c41b30;
extern s32 sFreeQuest_DTI;

void func_001910f0(s32 arg0) {
    void **temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r5 = (u8 *)arg0 + 0x8400;
    temp_r5 += 0x2C4;
    temp_r4 = (u8 *)arg0;
    if ((*(s32 *)temp_r5) != 0) {
        func_0097e030(arg0);
        (*(s32 *)temp_r5) = 0;
    }
    temp_r4 += 0x8400;
    temp_r4 += 0x2C8;
    if ((*(s32 *)temp_r4) != 0) {
        temp_r0 = MtDTI_allocator(&sFreeQuest_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)temp_r4));
        (*(s32 *)temp_r4) = 0;
    }
    release_00638188(data_00c409d0);
    func_0089ac04(data_00c41b30);
}
