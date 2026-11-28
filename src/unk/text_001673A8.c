#include "types.h"
typedef union { f32 f; u32 u; } FU;
extern void *func_001c0700(u32 size, u32 align);
extern void *func_001c0688(void *self);
extern void func_001bbac4(void *self, void *a, s32 b, s32 c, f32 f, FU g);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;
typedef struct { u8 pad[0xee]; u8 id; } G;
extern G *data_00c42554;
void createNotification(void *unused, void *a, s32 b, s32 c, f32 f, FU g)
{
    if (data_00c42554->id == c) {
        void *m = func_001c0700(0x128, 0x10);
        void *p = m ? func_001c0688(m) : 0;
        func_001bbac4(p, a, b, c, f, g);
        insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
    }
}
