#include "types.h"
#include "ptr.h"

void func_00948f68(u8 *arg0, s32 arg1, s32 arg2);

void func_00948e60(u8 *arg0) {
    LD(s8, LDP(void, arg0, 0x4), 0x21) = 1;
}

void func_00948e70(void) {

}

void func_00948e74(u8 *self, s32 arg1, s32 arg2) {
    func_00948f68(LDP(u8, self, 4), 6, arg2);
}

void func_00948e80(u8 *self, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 2:
        func_00948f68(LDP(u8, self, 4), 4, 0);
        return;
    case 0:
        func_00948f68(LDP(u8, self, 4), 2, 0);
        return;
    case 1:
        func_00948f68(LDP(u8, self, 4), 3, 0);
        return;
    }
}

void func_00948ecc(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 4);
    if (LD(s32, temp_r0, 4) != 1) {
        switch (arg1) {
        case 2:
            func_00948f68(temp_r0, 4, arg2);
            return;
        case 0:
            func_00948f68(temp_r0, 2, arg2);
            return;
        case 1:
            func_00948f68(temp_r0, 3, arg2);
            return;
        }
    }
}
