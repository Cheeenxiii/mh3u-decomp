#include "types.h"
typedef struct { u64 a; } R;
extern void *data_00beb6d0;
extern __weak void func_00888d38(R *, void *, s32, s32, f32, f32, s32, void *, s32);


void func_002d3748(void *self)
{
    R r;
    func_00888d38(&r, data_00beb6d0, 12, 0x17, 1.0f, 0.0f, 0, self, 0);
}
