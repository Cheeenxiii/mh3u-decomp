#include "types.h"

s32 removeItem_0096229c(s32, s32);
s32 func_009659b0(s32, s32, s32);
s32 func_00969204(s32, s32);
s32 func_0096ae60(s32, s32, s32);
s32 func_0097e030();
extern s32 data_00ca894c;

void cBVHCollision_releaseCollision(u8 *arg0) {
    s32 temp_r1;

    if ((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) {
        temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x1C));
        switch (temp_r1) {
        case 2:
            func_0096ae60(data_00ca894c, (*(s32 *)((u8 *)(arg0) + 0x20)), 0);
            func_00969204(data_00ca894c, (*(s32 *)((u8 *)(arg0) + 0x18)));
            if ((*(s32 *)((u8 *)(arg0) + 0x18)) == 0) {

            } else {
                func_0097e030();
                (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
                return;
            }
            break;
        case 1:
            func_009659b0(data_00ca894c, (*(s32 *)((u8 *)(arg0) + 0x20)), 0);
            removeItem_0096229c(data_00ca894c, (*(s32 *)((u8 *)(arg0) + 0x18)));
            if ((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                func_0097e030();
                (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
                return;
            }
            break;
        }
    }
}
