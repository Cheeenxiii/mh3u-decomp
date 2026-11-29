#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned long long u64;
typedef struct { u8 pad[0x38]; u64 f38; u8 f40[0x100]; s32 f140; P(void) f144; u8 f148; u8 pad1[7]; u8 f150; u8 pad2[0xf]; u8 f160; u8 pad3; u8 f162, f163; u8 pad4[4]; u8 cs[4]; } S;
typedef struct { P(void) cs; } L;
extern void func_00994df4(void *p);
extern void sSaveData_releaseFile(S *self);
extern void rGUI_zeroMemory(void *p, u32 n);
extern void lock_0010b740(void *cs);
extern __weak void signal(void *cs);
void sSaveData_initSaveData_00994d90(S *self) {
    func_00994df4(self->f144);
    sSaveData_releaseFile(self);
    self->f150 = 2;
    self->f162 = 0;
    self->f163 = 0;
    self->f160 = 0;
    self->f140 = 0;
    self->f38 = (u64)-1;
    rGUI_zeroMemory(self->f40, 0xfd);
    lock_0010b740(self->cs);
    self->f148 = 0;
    signal(self->cs);
}
