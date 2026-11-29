/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0, u8 *);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
void uIDLobbyShoTrade4_vf58(u8 *self) {
    s32 temp_r0_2;
    void **temp_r0;
    void **var_r7;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *var_r0;

    updateState_0054937c(self, 0.0f, temp_r1);
    temp_r0 = LDP(void *, self, 0xF8);
    if ((temp_r0 != NULL) && (temp_r4 = *temp_r0, (temp_r4 != NULL))) {
        temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x124);
        temp_r1 = LDP(void, temp_r4, 0xF4);
        if (temp_r1 != NULL) {
            var_r7 = LDP(void *, temp_r1, 0x20);
        } else {
            var_r7 = NULL;
        }
        LDP(void *, self, 0x1E8) = var_r7;
        if (temp_r0_2 != 0) {
            func_00323098(var_r7, temp_r0_2, strlen_00105564());
        } else {
            VCALL(var_r7, 0x17, VFn17)(var_r7);
        }
        var_r0 = LDP(void, temp_r4, 0xF4);
        if (var_r0 != NULL) {
            var_r0 = LDP(void, var_r0, 0x24);
        }
        LDP(void, self, 0x1EC) = var_r0;
    }
}
