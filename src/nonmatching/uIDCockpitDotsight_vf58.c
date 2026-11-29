/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00524280(void);
u8 * func_008959c0(s32 arg0, s32 arg1);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
extern P(u8) data_00c3b978;
extern s32 data_00c40738;

typedef s32 VFn1C(u8 *, s32);
void uIDCockpitDotsight_vf58(u8 *self) {
    s32 *var_r0;

    updateState_0054937c(self, 1.0f);
    LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x4000);
    VCALL(self, 0x1C, VFn1C)(self, 0);
    var_r0 = LDP(s32, self, 0xF8);
    if (var_r0 != NULL) {
        var_r0 = (s32 *) (*var_r0);
    }
    LDP(s32, self, 0x1F8) = var_r0;
    LDP(u8, self, 0x210) = func_008959c0(data_00c40738, (s32) (LD(s8, data_00c3b978, 0x2B)));
    LDP(u8, self, 0x214) = func_00524280();
    LDP(s32, self, 0x190) = (s32 *) (LDP(s32, self, 0x1F8));
}
