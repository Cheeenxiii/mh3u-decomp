/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003253d8(u8 *arg0, u8 *arg1) {
    if ((LD(f32, arg0, 0xCC) != LD(f32, arg1, 0)) || (LD(f32, arg0, 0xD0) != LD(f32, arg1, 4))) {
        LD(f32, arg0, 0xCC) = (f32) (LD(f32, arg1, 0));
        LD(f32, arg0, 0xD0) = (f32) (LD(f32, arg1, 4));
        LD(s16, arg0, 0x7A) = (s16) (3 | ((u32) (LD(u32, arg0, 0x78)) >> 0x10));
    }
}
