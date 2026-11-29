/* name: destroyQuestBoard */
#include "types.h"
#include "ptr.h"

s32 MtMemoryStream_dtor_00319990(u8 *);
void **MtDTI_allocator(s32 *);
s32 clearMatchingFlags(s32, void **);
s32 func_00972f94(u8 *, s32);
extern s32 cQuestBoard_DTI;
extern s32 data_00b4f9d8;
extern P(u8) data_00ca8950;

typedef s32 VFnB(void **, s32);
void cQuestBoard_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    s32 (*fn)(void **);

    LDP(s32, arg0, 0) = (s32 *)&data_00b4f9d8;
    func_00972f94(data_00ca8950, LD(s32, arg0, 0xC));
    clearMatchingFlags(LD(s32, data_00ca8950, 0x60), LDP(void *, arg0, 8));
    temp_r0 = LDP(void *, arg0, 8);
    if (temp_r0 != NULL) {
        fn = *(s32 (**)(void **))((u8 *)(*temp_r0) + 4);
        fn(temp_r0);
    }
    temp_r4 = MtMemoryStream_dtor_00319990((u8 *)(MtMemoryStream_dtor_00319990(arg0 + 0x28) - 0x18)) - 0x10;
    temp_r0_2 = MtDTI_allocator(&cQuestBoard_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r4);
}
