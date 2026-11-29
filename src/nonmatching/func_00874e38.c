/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_00508ce8(s32 arg0);
void func_00508dc8(s32 arg0, s32 arg1);
void func_00508ec8(s32 arg0, s32 arg1);
void func_00508edc(s32 arg0, s32 arg1);
void func_0050a618(s32 arg0);
s64 func_0087f580(s32 arg0, s32 arg1);
extern s32 data_00c9f398;
extern s32 func_00874eac;
extern s32 func_00875170;
extern s32 func_00875190;
extern s32 func_00875198;

void func_00874e38(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        LDP(s32, arg0, 4) = (s32 *) arg1;
    } else {
        LDP(s32, arg0, 4) = &func_00875190;
    }
    func_00508ec8((s32) &func_00875198, (s32) arg0);
    func_00508dc8((s32) &func_00874eac, (s32) arg0);
    func_00508edc((s32) &func_00875170, (s32) arg0);
    func_0050a618(1);
    func_0087f580(data_00c9f398, 0);
    func_00508ce8(1);
}
