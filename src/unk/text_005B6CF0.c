#include "types.h"

void func_005b61b4(s32 arg0);

f32 func_005b6cf0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x4B4));
}

f32 func_005b6cfc(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x4B8));
}

void func_005b6d08(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0x4B8)) = farg0;
    func_005b61b4((s32) arg0);
}
