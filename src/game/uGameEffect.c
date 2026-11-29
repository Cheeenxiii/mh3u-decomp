/* name: updateEffect */
#include "types.h"
#include "game/uGameEffect.h"

s32 func_00590ebc(s32);
u8 func_008858f8(u8 *arg0);
s32 uEffect_vf9(u8 *);
extern s32 data_00c39f90;
extern s32 data_00c3b978;

void uGameEffect_vf9(u8 *arg0) {
    u8 *p;

    p = arg0 + 0x200;
    if ((*(u8 *)(arg0 + 0x222)) != 0) {
        if (func_00590ebc(data_00c3b978) != 0) {
            if (func_008858f8((u8 *)data_00c39f90) == 0) {
                *(u8 *)(arg0 + 0x218) = 0;
                return;
            }
        }
    }
    if (*(u8 *)(p + 0x18) == 1) {
        uEffect_vf9(arg0);
    }
}
