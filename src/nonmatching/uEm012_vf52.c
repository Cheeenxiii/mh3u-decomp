/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_006fa5f4(s32 arg0, s32 arg1, f32 farg0);
void func_00700ec4(s32 arg0, s32 arg1);
s32 func_00839598(s32 arg0);
void func_0084e1b4(s32, s32 arg0);
void uEm012_vf52(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    switch (arg1) {
    case 11:
        func_006fa5f4(arg0, 0, farg0);
        return;
    case 1:
        switch (arg2) {
        case 10:
            LD(s8, arg0 + 0x1C00, 0x26C) = 0;
            return;
        case 14:
            func_0084e1b4(arg1, arg0);
            return;
        case 12:
            if (func_00839598(arg0) != 0) {
                func_00700ec4(arg0, 0);
                return;
            }
            return;
        case 13:
            if (func_00839598(arg0) != 0) {
                func_00700ec4(arg0, 1);
                return;
            }
            break;
        }
        break;
    }
}
