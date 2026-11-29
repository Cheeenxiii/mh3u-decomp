#include "types.h"
#include "ptr.h"
typedef struct S { P(void) vt; u32 lo:16; u32 state:10; u32 hi:6; u8 pad[0x220 - 8]; s32 f220; } S;
extern void func_0034f234(S *self, s32 a);
extern void func_003555cc(S *self, void *a);
void uIDCommonEquip_setEquipType(S *self, void *a)
{
    func_0034f234(self, 1);
    self->state = 1;
    self->f220 = 1;
    func_003555cc(self, a);
}
