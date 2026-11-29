#include "types.h"
#include "ptr.h"
typedef struct { u64 a; } R;
extern P(void) data_00beb6d0;
extern __weak void func_00888d38(R *, void *, s32, s32, f32, f32, s32, void *, s32);
void func_002d2a58(void *self)
{
    R r;
    func_00888d38(&r, data_00beb6d0, 1, 0x10, 1.0f, 0.0f, 0, self, 0);
}
