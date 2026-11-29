#include "types.h"
#include "ptr.h"

void uID_createProperty(void);
s32 uID_vf54(u8 *);
typedef s32 VFn1C(void **, s32);

void uIDLobbyMyhMe1_createProperty(u8 *self) {
    uID_createProperty();
}

void func_00381518(void **arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
}

void uIDLobbyMyhMe1_vf54(u8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void (*fn)(void *);

    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, arg0 + (var_r4 * 4), 0x1E8);
        if (temp_r0 != NULL) {
            fn = ((void (**)())*temp_r0)[0x36];
            fn(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 0xC);
    temp_r0_2 = LDP(void *, arg0, 0x248);
    if (temp_r0_2 != NULL) {
        fn = ((void (**)())*temp_r0_2)[0x36];
        fn(temp_r0_2);
    }
    var_r4_2 = 0;
    do {
        temp_r0_3 = LDP(void *, arg0 + (var_r4_2 * 4), 0x24C);
        if (temp_r0_3 != NULL) {
            fn = ((void (**)())*temp_r0_3)[0x36];
            fn(temp_r0_3);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    uID_vf54(arg0);
}
