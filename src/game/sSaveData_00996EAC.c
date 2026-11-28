#include "types.h"
typedef struct B { u8 p[0x10c]; s32 flag; } B;
extern __weak void func_00996ecc(void *self, B *b, s32 mode, s32 flag);
void func_00996eac(void *self, B b) {
    func_00996ecc(self, &b, 1, b.flag);
}
