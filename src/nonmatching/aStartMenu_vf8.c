/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 consumeState(s32);
s32 resetStatus_00606630(s32);
extern s32 aVillageSquare_DTI;
extern u8 *data_00c406a0;
extern s32 data_00c406c0;
extern s32 data_00c42e78;
extern u8 *data_00c43360;
extern void **data_00ca8910;

void aStartMenu_vf8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = consumeState(data_00c42e78);
    if (temp_r0 != 2) {
        return;
    }
    resetStatus_00606630(data_00c406c0);
    (*(u8 *)((u8 *)(data_00c406a0) + 0x391)) = (u8) (*(u8 *)((u8 *)(data_00c43360) + 0x73F4));
    (*(s32 (**)(void **, s32 *))((u8 *)(*data_00ca8910) + 0x2C))(data_00ca8910, &aVillageSquare_DTI);
}
