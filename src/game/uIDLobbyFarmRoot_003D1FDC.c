#include "types.h"
#include "ptr.h"

typedef s32 VFn36(void *);
void uIDLobbyFarmRoot_updateChildren(u8 *arg0) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;

    temp_r0 = LDP(void *, arg0, 0x220);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    temp_r0_2 = LDP(void *, arg0, 0x224);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, arg0, 0x228);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
    }
    temp_r0_4 = LDP(void *, arg0, 0x22C);
    if (temp_r0_4 != NULL) {
        VCALL(temp_r0_4, 0x36, VFn36)(temp_r0_4);
    }
    temp_r0_5 = LDP(void *, arg0, 0x230);
    if (temp_r0_5 != NULL) {
        VCALL(temp_r0_5, 0x36, VFn36)(temp_r0_5);
    }
    temp_r0_6 = LDP(void *, arg0, 0x234);
    if (temp_r0_6 != NULL) {
        VCALL(temp_r0_6, 0x36, VFn36)(temp_r0_6);
    }
    var_r4 = 0;
    do {
        temp_r0_7 = LDP(void *, arg0 + (var_r4 * 4), 0x1E8);
        if (temp_r0_7 != NULL) {
            VCALL(temp_r0_7, 0x36, VFn36)(temp_r0_7);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    VCALL(LDP(void *, arg0, 0x238), 0x36, VFn36)(LDP(void *, arg0, 0x238));
    VCALL(LDP(void *, arg0, 0x23C), 0x36, VFn36)(LDP(void *, arg0, 0x23C));
}
