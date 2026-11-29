#include "types.h"
#include "ptr.h"

void func_0054a2d4(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0xEC) = farg0;
    LD(s8, arg0, 0x58) = 1;
}

void func_0054a2e4(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0x138) = arg1;
    LD(s8, arg0, 0x59) = 1;
}

void func_0054a2f4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x68) = arg1;
    LD(s8, arg0, 0x59) = 1;
}

void func_0054a304(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x74) = farg0;
    LD(s8, arg0, 0x59) = 1;
}

void func_0054a314(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x70) = farg0;
    LD(s8, arg0, 0x59) = 1;
}

void func_0054a324(u8 *arg0, s32 *arg1) {
    

    
    if (((s32)(*arg1)) != LD(s32, arg0, 0x54)) {
        LD(s32, arg0, 0x54) = ((s32)(*arg1));
        LD(s8, arg0, 0x59) = 1;
    }
}
