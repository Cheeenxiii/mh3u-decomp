#include "types.h"
#include "ptr.h"

extern void *func_003b88e0(u32 size, u32 align);
extern void *init_003b8844(void *self);
extern void func_003b7cdc(void *self, void *a, s32 b, s32 c, f32 f);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
typedef struct { u8 pad[0xee]; u8 id; } G;
extern P(G) data_00c42554;
typedef union { f32 f; u32 u; } FU;
extern void *func_001c0700(u32 size, u32 align);
extern void *func_001c0688(void *self);
extern void func_001bbac4(void *self, void *a, s32 b, s32 c, f32 f, FU g);

void func_00167308(void *unused, u8 *a, s32 b, s32 c, f32 f)
{
    if (a[0xe3b] == data_00c42554->id) {
        void *m = func_003b88e0(0xf8, 0x10);
        void *p = m ? init_003b8844(m) : 0;
        func_003b7cdc(p, a, b, c, f);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}

void createNotification(void *unused, void *a, s32 b, s32 c, f32 f, FU g)
{
    if (data_00c42554->id == c) {
        void *m = func_001c0700(0x128, 0x10);
        void *p = m ? func_001c0688(m) : 0;
        func_001bbac4(p, a, b, c, f, g);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
