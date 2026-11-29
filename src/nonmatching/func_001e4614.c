/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 b[0x12]; } E;
typedef struct { P(void) vt; u8 pad[0xa8]; s32 ac; u8 pad2[8]; E e[4]; u8 pad3[0x210 - 0xb8 - 0x140]; P(void) p210; } T;
extern T *func_00264fc4(T *);
extern s32 data_00b4e960;
extern void func_001e3e60(void *);
extern u8 *forEach(void *, void (*)(void *), u32, u32);
extern void rGUI_zeroMemory(void *, u32);
T *func_001e4614(T *self)
{
    u8 *e;
    self = func_00264fc4(self);
    self->vt = &data_00b4e960;
    e = forEach(self->e, func_001e3e60, 0x28, 2);
    self = (T *)(e - 0xb8);
    e -= 8;
    self->p210 = e;
    rGUI_zeroMemory(e, 0x68);
    self->ac = 0x34;
    return self;
}
