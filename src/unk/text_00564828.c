#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00564828(void *self) { return 0; }
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt25/best/func_002E011C.cpp
void func_00564830(unsigned *self, unsigned n) { self[2] = n; }

void func_00564838(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((0x03FFFFFF & (arg1 << 0x10)) | ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x03000000 & ~0xFF0000));
}

void func_00564858(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((0x3F8 & (arg1 * 8)) | ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x3F8));
}
