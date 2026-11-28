#include "types.h"
typedef struct S { u8 pad[0x600]; s32 val[6]; s32 cur; } S;
extern void func_003dda10(S *self);
void func_003dc820(S *self, s32 d)
{
    s32 *p = &self->val[self->cur];
    *p += d;
    if (*p > 0x32) *p = 0x32;
    else if (*p < 0) *p = 0;
    func_003dda10(self);
}
