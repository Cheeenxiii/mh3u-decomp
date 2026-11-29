#include "types.h"

void lock_0010b640(void* lock);

void func_0010b630(u8* self) {
    self[0x79] = 0;
    lock_0010b640(self + 0x80);
}
