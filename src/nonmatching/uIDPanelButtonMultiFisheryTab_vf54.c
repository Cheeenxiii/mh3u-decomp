/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00387f90(u8 *self, u8 *arg1);
void func_004353c4(u8 *self);
typedef s32 VFn36(void *);
void uIDPanelButtonMultiFisheryTab_vf54(u8 *self) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u8 *temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        temp_r6 = self + (var_r4 * 4);
        temp_r0 = LDP(u8, temp_r6, 0x55C);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x36, VFn36)(temp_r0);
            func_00387f90(LDP(u8, temp_r6, 0x55C), NULL);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        temp_r0_2 = LDP(void *, self + (var_r4_2 * 4), 0x4F8);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x16, VFn36)(temp_r0_2);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    var_r4_3 = 0;
    do {
        temp_r0_3 = LDP(void *, self + (var_r4_3 * 4), 0x504);
        if (temp_r0_3 != NULL) {
            VCALL(temp_r0_3, 0x16, VFn36)(temp_r0_3);
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 0x16);
    func_004353c4(self);
}
