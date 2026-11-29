#include "types.h"
#include "ptr.h"

void uID_vf55(u8 *self);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_0051e22c(s32 arg0);
void uID_vf56(u8 *arg0);

void uIDLobbyMaki_vf53(u8 *self) {
    uID_vf55(self);
    LD(s32, self, 4) = (s32) (LD(s32, self, 4) | 0x4000);
    updateState_0054937c(self, 0.0f);
}

typedef s32 VFn17(void *);
void uIDLobbyMaki_vf54(u8 *self) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    uID_vf56(self);
    LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x4000);
    func_0051e22c((s32) (self + 0x25C));
    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, self + (var_r4 * 4), 0x238);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x17, VFn17)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
    temp_r0_2 = LDP(void *, self, 0x21C);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x16, VFn17)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, self, 0x220);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x16, VFn17)(temp_r0_3);
    }
}
