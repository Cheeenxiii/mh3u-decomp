#include "types.h"
#include "ptr.h"

void func_00140a34(void) {

}

void func_00140a38(void) {

}

void func_00140a3c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x14) = arg1;
}

void func_00140a44(u8 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = LD(s32, arg0, 0xC);
    if (temp_r2 != arg1) {
        LD(s32, arg0, 0xC) = arg1;
        LD(s32, arg0 + 0xC, 4) = temp_r2;
    }
}
