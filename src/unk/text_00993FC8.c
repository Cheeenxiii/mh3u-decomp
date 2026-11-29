#include "types.h"
#include "ptr.h"

extern s32 data_00b773bc;

void func_00993fc8(void) {

}

void func_00993fcc(void) {

}

void func_00993fd0(void) {

}

void func_00993fd4(void) {

}

void func_00993fd8(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &data_00b773bc;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
}
