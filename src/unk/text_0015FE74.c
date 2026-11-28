#include "types.h"
typedef union { f32 f; u32 u; } FU;
typedef struct A A;
struct AVt { void *slot[33]; u32 (*f84)(A *self); };
struct A { struct AVt *vt; };
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u8 b0; u8 pad[0x13]; } T;
extern G *data_00c42554;
extern T data_00c4a128[];
extern void *data_00ca898c;
extern s32 func_00a39890(A *a);
extern void *func_001c6c58(u32 size, u32 align);
extern void *func_001c6be0(void *m);
extern void setTarget_001c60d4(void *p, A *a, s32 b, s32 c, FU y);
extern void insertNode_005a16fc(void *mgr, s32 n, void *p, u64 f);
void func_0015fe74(void *self, A *a, s32 b, s32 c, FU y)
{
    if (a->vt->f84(a) == data_00c42554->fee) {
        if (data_00c4a128[b].b0 == 0 || func_00a39890(a)) {
            void *m = func_001c6c58(0x108, 0x10);
            void *p = m ? func_001c6be0(m) : 0;
            setTarget_001c60d4(p, a, b, c, y);
            insertNode_005a16fc(data_00ca898c, 0xd, p, (u64)0);
        }
    }
}
