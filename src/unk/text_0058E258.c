#include "types.h"

extern s32 aVillageFarm_DTI;
extern s32 aVillageSquare_DTI;
extern void **data_00ca8910;

u8 func_0058e258(u8 *arg0) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(arg0) + 0x31));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_0058e268(u8 *arg0) {
    s32 (*temp_r2)(void **, s32 *);

    (*(s8 *)((u8 *)(arg0) + 0x42)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x44)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x2F)) = 1;
    if ((*(u8 *)((u8 *)(arg0) + 0x3C)) != 2) {
        temp_r2 = (*(s32 (**)(void **, s32 *))((u8 *)(*data_00ca8910) + 0x2C));
        temp_r2(data_00ca8910, &aVillageSquare_DTI);
        return;
    }
    temp_r2 = (*(s32 (**)(void **, s32 *))((u8 *)(*data_00ca8910) + 0x2C));
    temp_r2(data_00ca8910, &aVillageFarm_DTI);
}
