#include "ptr.h"
typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x28]; u32 fl; } Self;
extern P(void) data_00c406a0;
extern void func_002a1760(Self *);
extern void func_00523f80(void *);
extern void func_002a074c(Self *, s32);
void func_002a26a0(Self *self) {
    func_002a1760(self);
    func_00523f80(data_00c406a0);
    func_002a074c(self, 1);
    self->fl &= ~0x7f01e4;
}
