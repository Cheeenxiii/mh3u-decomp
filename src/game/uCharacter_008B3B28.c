#include "types.h"
#include "ptr.h"
typedef struct { u8 f0, f1, f2; u8 pad[0x69]; u32 f6c; u8 pad2[0x700 - 0x70]; u32 f700; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern void uCharacter_clearUnitGroup(S *, s32, s32);
extern void func_00a3a120(S *, s32);
void func_008b3b28(S *self, s32 a)
{
    D **pd = &self->d;
    switch (a) {
    case 0:
        if (self->d->f2 == 0xb) uCharacter_clearUnitGroup(self, 8, 5);
        self->d->f6c &= ~0x10;
        func_00a3a120(self, 1);
        (*pd)->f700 &= ~0x200000;
        break;
    case 1:
        if (self->d->f2 == 0xb) {
            uCharacter_clearUnitGroup(self, 9, 10);
            uCharacter_clearUnitGroup(self, 10, 5);
        }
        self->d->f6c &= ~0x200;
        break;
    }
}
