#include "types.h"

void clearTarget_0097d994(u8 *arg0);
u8 **removeListNode(u8 *arg0, u8 *arg1) {
    u8 **temp_r1;
    u8 **temp_r1_3;
    u8 **temp_r1_4;
    u8 *temp_r1_2;

    clearTarget_0097d994(arg1);
    temp_r1_2 = (*(u8 **)((u8 *)(arg1) + 0));
    if (temp_r1_2 == NULL) {
        temp_r1_4 = (*(u8 ***)((u8 *)(arg1) + 4));
        (*(u8 ***)((u8 *)(arg0) + 0xA8)) = temp_r1_4;
        if (temp_r1_4 == NULL) {
            (*(u8 **)((u8 *)(arg0) + 0xAC)) = NULL;
        } else {
            *temp_r1_4 = NULL;
        }
    } else {
        (*(u8 ***)((u8 *)(temp_r1_2) + 4)) = (u8 **) (*(u8 ***)((u8 *)(arg1) + 4));
        temp_r1_3 = (*(u8 ***)((u8 *)(arg1) + 4));
        if (temp_r1_3 == NULL) {
            (*(u8 **)((u8 *)(arg0) + 0xAC)) = (u8 *) (*(u8 **)((u8 *)(arg1) + 0));
        } else {
            *temp_r1_3 = (*(u8 **)((u8 *)(arg1) + 0));
        }
    }
    if ((*(u8 **)((u8 *)(arg0) + 0xB0)) == NULL) {
        (*(u8 **)((u8 *)(arg1) + 0)) = NULL;
        (*(u8 **)((u8 *)(arg0) + 0xB4)) = arg1;
        (*(u8 **)((u8 *)(arg0) + 0xB0)) = arg1;
    } else {
        (*(u8 **)((u8 *)(arg1) + 0)) = (u8 *) (*(u8 **)((u8 *)(arg0) + 0xB4));
        (*(u8 **)((u8 *)((*(u8 **)((u8 *)(arg0) + 0xB4))) + 4)) = arg1;
        (*(u8 **)((u8 *)(arg0) + 0xB4)) = arg1;
    }
    temp_r1 = (*(u8 ***)((u8 *)(arg1) + 4));
    (*(u8 ***)((u8 *)(arg1) + 4)) = NULL;
    return temp_r1;
}
