#include "types.h"
#include "ptr.h"

void func_0056509c(void) {

}

void func_005650a0(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x50) = farg0;
}

void func_005650a8(u8 *arg0, u8 *arg1) {
    LD(f32, arg0, 0x68) = (f32) (LD(f32, arg1, 0) + (LD(f32, arg1, 4) * 0.5f));
    LD(f32, arg0, 0x6C) = (f32) (LD(f32, arg1, 4) * 0.5f);
}
