#include "types.h"
extern void lock_00872e5c(void *self);
extern __weak void release_00872edc(void *self);
extern void cAIUserProcess_vf37(void *p);
void func_00888ec8(u8 *self)
{
    lock_00872e5c(self);
    cAIUserProcess_vf37(self + 0x7c28);
    release_00872edc(self);
}
