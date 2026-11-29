#include "types.h"
#include "ptr.h"

extern void uID_createProperty();
s64 updateState_0054937c(u8 *arg0, f32 farg0);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

void uIDLobbyShoTrade8_createProperty(void)
{
    uID_createProperty();
}

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
void uIDLobbyShoTrade8_vf58(u8 *self) {
    s32 temp_r0_3;
    void **temp_r0;
    void **temp_r4;
    void **var_r0;
    void **var_r1;
    void **var_r1_2;
    void **var_r1_3;
    u8 *temp_r0_2;

    updateState_0054937c(self, 0.0f);
    temp_r0 = LDP(void *, self, 0xF8);
    if ((temp_r0 != NULL) && (temp_r0_2 = *temp_r0, (temp_r0_2 != NULL))) {
        var_r1 = LDP(void *, temp_r0_2, 0xF4);
        if (var_r1 != NULL) {
            var_r1 = LDP(void *, var_r1, 0x28);
        }
        LDP(void *, self, 0x1E8) = var_r1;
        var_r1_2 = LDP(void *, temp_r0_2, 0xF4);
        if (var_r1_2 != NULL) {
            var_r1_2 = LDP(void *, var_r1_2, 0x14);
        }
        LDP(void *, self, 0x1EC) = var_r1_2;
        var_r1_3 = LDP(void *, temp_r0_2, 0xF4);
        if (var_r1_3 != NULL) {
            var_r1_3 = LDP(void *, var_r1_3, 0x1C);
        }
        LDP(void *, self, 0x1F4) = var_r1_3;
        var_r0 = LDP(void *, temp_r0_2, 0xF4);
        if (var_r0 != NULL) {
            var_r0 = LDP(void *, var_r0, 0x24);
        }
        LDP(void *, self, 0x1F0) = var_r0;
    }
    temp_r0_3 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x12B);
    temp_r4 = LDP(void *, self, 0x1EC);
    if (temp_r0_3 != 0) {
        func_00323098(temp_r4, temp_r0_3, strlen_00105564());
        return;
    }
    VCALL(temp_r4, 0x17, VFn17)(temp_r4);
}
