/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct S { u8 p[0x150]; u8 f150; } S;
extern void sSaveData_initSaveData_00994d90(S *self);
extern void func_0099714c(S *self, s32 a, void *b, s32 mode, s32 z);
void func_00995634(S *self, void *b, s32 mode, u8 flag) {
    sSaveData_initSaveData_00994d90(self);
    self->f150 = flag;
    func_0099714c(self, 3, b, mode, 0);
}
