#include "types.h"
#include "ptr.h"
typedef struct { u8 b[0x58]; } E;
typedef struct { P(void) vt; u8 pad[0xa8]; s32 ac; u8 pad2[8]; E e[2]; u8 pad3[0xc8 - 0xb0 - 8]; P(void) p178; } T;
extern T *func_00264fc4(T *);
extern s32 data_00b4ddf0;
extern void func_001b29cc(void *);
extern u8 *forEach(void *, void (*)(void *), u32, u32);
extern void rGUI_zeroMemory(void *, u32);
T *func_001b39e0(T *self)
{
    u8 *e;
    self = func_00264fc4(self);
    self->vt = &data_00b4ddf0;
    e = forEach(self->e, func_001b29cc, 0x58, 2);
    self = (T *)(e - 0xb8);
    e -= 8;
    self->p178 = e;
    rGUI_zeroMemory(e, 0xc8);
    self->ac = 0xf;
    return self;
}
