#include "types.h"

void func_0083b424(s32 arg0);
void func_0083cbfc(u8 *self, f32 farg0);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void func_007faffc(s32 arg0, s32 arg1) {
    func_0083b424(arg0);
    func_0083cbfc((u8 *) arg0, 1.0f);
    switch (arg1) {
    case 2:
        setState_0082a06c((u8 *) arg0, 3, 6);
        return;
    case 0:
        setState_0082a06c((u8 *) arg0, 3, 7);
        return;
    case 1:
        setState_0082a06c((u8 *) arg0, 3, 8);
        return;
    }
}
