#include "types.h"

void func_008399c8(s32 arg0, s32 arg1);
void func_00851df4(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 0xC64)) = farg0;
    func_008399c8((s32) arg0, 0x20);
}
