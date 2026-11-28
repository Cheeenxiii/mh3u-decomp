#include "types.h"

extern s8 data_00caa13c;

void func_004f1200(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x1D)) = 1;
}

void func_004f120c(s8 arg0) {
    data_00caa13c = arg0;
}
