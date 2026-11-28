/* name: destroyQuestBoard */
#include "types.h"

s32 MtMemoryStream_dtor_00319990(u8 *);
void **func_00105828(s32 *);
s32 func_0094a334(s32, void **);
s32 func_00972f94(u8 *, s32);
extern s32 cQuestBoard_DTI;
extern s32 data_00b4f9d8;
extern u8 *data_00ca8950;

void cQuestBoard_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    s32 (*fn)(void **);

    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)&data_00b4f9d8;
    func_00972f94(data_00ca8950, (*(s32 *)((u8 *)(arg0) + 0xC)));
    func_0094a334((*(s32 *)((u8 *)(data_00ca8950) + 0x60)), (*(void ***)((u8 *)(arg0) + 8)));
    temp_r0 = (*(void ***)((u8 *)(arg0) + 8));
    if (temp_r0 != NULL) {
        fn = *(s32 (**)(void **))((u8 *)(*temp_r0) + 4);
        fn(temp_r0);
    }
    temp_r4 = MtMemoryStream_dtor_00319990((u8 *)(MtMemoryStream_dtor_00319990(arg0 + 0x28) - 0x18)) - 0x10;
    temp_r0_2 = func_00105828(&cQuestBoard_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
