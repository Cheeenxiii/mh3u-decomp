#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x2b]; u8 f2b; } G;
extern P(G) data_00c3b978;
extern P(void) data_00c17a08;
extern void func_002dcca0(void *, s32 *, s32, s32, s32);
extern __weak void func_00415b8c(void *, s32 *, s32, s32, s32, s32);
static __inline void draw(void *o, s32 *t, s32 a, s32 b)
{
    func_00415b8c(o, t, a, b | (a << 8), 0x10, b);
}
void func_002e3494(void *self)
{
    s32 t;
    func_002dcca0(self, &t, data_00c3b978->f2b, 0x11, 0x1c);
    draw(data_00c17a08, &t, 4, 5);
}
