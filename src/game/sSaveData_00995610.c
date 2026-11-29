#include "types.h"

typedef struct B { u8 p[0x10c]; s32 flag; } B;
extern __weak void func_00995634(void *self, B *b, s32 mode, s32 flag);

void sSaveData_createProperty(void)
{
}

void func_00995614(void *self, B b) {
    func_00995634(self, &b, 1, b.flag);
}
