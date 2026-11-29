/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00368630(u8 *arg0);
void func_00535f7c(u8 *self, u8 *arg1, s32 arg2);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_00365e50(u8 *arg0) {
    u8 *temp_r0;

    if (LD(s32, arg0, 0x488) != 0) {
        temp_r0 = LDP(u8, arg0, 0x3E4);
        if (temp_r0 != NULL) {
            uIDCockpitItem_setId(temp_r0, 0, 0);
        }
        LD(s32, arg0, 0x488) = 0;
        updateState_0054937c(arg0, 0.0f);
    }
    func_00535f7c(arg0, LDP(u8, arg0, 0x380), 0);
    func_00535f7c(arg0, LDP(u8, arg0, 0x380), 0);
    func_00535f7c(arg0, LDP(u8, arg0, 0x37C), 0);
    func_00535f7c(arg0, LDP(u8, arg0, 0x37C), 0);
    func_00535f7c(arg0, LDP(u8, arg0, 0x37C), 0);
    func_00535f7c(arg0, LDP(u8, arg0, 0x374), 0);
    func_00535f7c(arg0, LDP(u8, arg0, 0x378), 0);
    func_00535f7c(arg0, LDP(u8, arg0, 0x3A4), 0);
    func_00368630(arg0);
}
