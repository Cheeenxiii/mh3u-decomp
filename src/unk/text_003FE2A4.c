#include "types.h"
#include "ptr.h"

void clearTarget_0097d994(u8 *arg0);
u8 **removeListNode(u8 *arg0, u8 *arg1) {
    u8 **temp_r1;
    u8 **temp_r1_3;
    u8 **temp_r1_4;
    u8 *temp_r1_2;

    clearTarget_0097d994(arg1);
    temp_r1_2 = LDP(u8, arg1, 0);
    if (temp_r1_2 == NULL) {
        temp_r1_4 = LDP(u8 *, arg1, 4);
        LDP(u8 *, arg0, 0xA8) = temp_r1_4;
        if (temp_r1_4 == NULL) {
            LDP(u8, arg0, 0xAC) = NULL;
        } else {
            *temp_r1_4 = NULL;
        }
    } else {
        LDP(u8 *, temp_r1_2, 4) = (u8 **) (LDP(u8 *, arg1, 4));
        temp_r1_3 = LDP(u8 *, arg1, 4);
        if (temp_r1_3 == NULL) {
            LDP(u8, arg0, 0xAC) = (u8 *) (LDP(u8, arg1, 0));
        } else {
            *temp_r1_3 = LDP(u8, arg1, 0);
        }
    }
    if (LDP(u8, arg0, 0xB0) == NULL) {
        LDP(u8, arg1, 0) = NULL;
        LDP(u8, arg0, 0xB4) = arg1;
        LDP(u8, arg0, 0xB0) = arg1;
    } else {
        LDP(u8, arg1, 0) = (u8 *) (LDP(u8, arg0, 0xB4));
        LDP(u8, LDP(u8, arg0, 0xB4), 4) = arg1;
        LDP(u8, arg0, 0xB4) = arg1;
    }
    temp_r1 = LDP(u8 *, arg1, 4);
    LDP(u8 *, arg1, 4) = NULL;
    return temp_r1;
}
