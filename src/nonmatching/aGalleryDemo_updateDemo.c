/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateDemo */
#include "game/aGalleryDemo.h"
#include "types.h"

s32 func_0028e89c(s32);
s32 func_0031c4d8(void);
s32 func_005472e8(s32);
s32 func_0058f470(u8 *, s32, s32, s32);
u8 func_0058fe00(u8 *);
s32 func_00590f24(u8 *);
s32 func_00591000(u8 *);
s32 func_00629f24(s32);
s32 func_008850f4(s32);
s32 func_0088b4f8(s32, s32, s32);
s32 func_00a38cd4(u8 *);
extern s32 aGalleryMenu_DTI;
extern s32 data_00beb6d0;
extern s32 data_00c39f90;
extern u8 *data_00c3b978;
extern s32 data_00c40768;
extern s32 data_00c409d0;
extern void **data_00ca8910;

void aGalleryDemo_updateDemo(s32 arg0) {
    u8 *temp_r0;
    u32 temp_r1;
    s32 var_r1;
    s32 var_r1_2;

    temp_r0 = data_00c3b978;
    temp_r1 = *(u32 *)(temp_r0 + 0x384);
    switch (temp_r1) {
    default:
        return;
    case 0:
    case 1:
        func_005472e8(data_00c40768);
        if (*(u32 *)(data_00c3b978 + 0x384) != 2) {
            var_r1 = 2;
            *(s32 *)(temp_r0 + 0x384) = var_r1;
            return;
        }
        return;
    case 2:
        if (func_00a38cd4((u8 *)data_00c39f90) != 0) {
            var_r1_2 = 0;
        } else {
            var_r1_2 = 1;
        }
        func_0058f470(data_00c3b978, var_r1_2, 0, 1);
        if (func_00591000(data_00c3b978) == 0) {
            return;
        }
        if (func_0058fe00(data_00c3b978) != 0) {
            return;
        }
        func_008850f4(data_00c39f90);
        func_005472e8(data_00c40768);
        func_00629f24(data_00c409d0);
        func_0028e89c(arg0);
        return;
    case 4:
        var_r1 = 5;
        *(s32 *)(temp_r0 + 0x384) = var_r1;
        return;
    case 5:
        func_0058f470(temp_r0, 1, 0, 0);
        func_0031c4d8();
        if (func_0088b4f8(data_00beb6d0, 0, 5) == 0) {
            return;
        }
        func_00590f24(data_00c3b978);
        (*(s32 (**)(void **, s32 *))((u8 *)(*data_00ca8910) + 0x2C))(data_00ca8910, &aGalleryMenu_DTI);
        return;
    }
}
