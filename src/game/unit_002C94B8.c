#include "types.h"

void func_002c94c8(s32 value, void* data);

void func_002c94b8(u8* self) {
    func_002c94c8(*(s32*)(self + 0xc), self + 8);
}
