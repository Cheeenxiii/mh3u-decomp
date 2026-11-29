/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083b424(s32 arg0);
s32 func_0083cbf4(u8 *arg0);
void func_0084dc84(s32 arg0, s32 arg1, s32 arg2);
void func_006bd91c(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083cbf4(arg0) != 0) {
            switch (arg1) {
            case 1:
                func_0082fe88((s32) arg0, 0);
                func_0084dc84((s32) arg0, 7, 6);
                func_0083b424((s32) arg0);
                return;
            case 0:
                func_0082fe88((s32) arg0, 0);
                func_0084dc84((s32) arg0, 7, 5);
                func_0083b424((s32) arg0);
                return;
            }
        } else {
            return;
        }
        break;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        switch (arg1) {
        case 1:
            func_0082a878((s32) arg0, 0xE1, 0, 0x48);
            return;
        case 0:
            func_0082a878((s32) arg0, 0xDE, 0, 0x48);
            return;
        }
        break;
    }
}
