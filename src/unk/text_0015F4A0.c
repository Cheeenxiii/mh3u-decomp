#include "types.h"
typedef union { f32 f; u32 u; } FU;
extern void *func_001aafc0(u32 size, u32 align);
extern void *init_001aaf50(void *self);
extern void func_001a9f9c(void *self, void *a, s32 b, s32 c, f32 f, FU g);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;
typedef struct { u8 pad[0xee]; u8 id; } G;
extern G *data_00c42554;
void func_0015f4a0(void *unused, u8 *a, s32 b, s32 c, f32 f, FU g)
{
    if (a[0xe3b] == data_00c42554->id) {
        if (a[0xe3c] != 1 || (a[0xe3d] != 1 && a[0xe3d] != 2)) {
            void *m = func_001aafc0(0xd0, 0x10);
            void *p = m ? init_001aaf50(m) : 0;
            func_001a9f9c(p, a, b, c, f, g);
            insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
        }
    }
}
