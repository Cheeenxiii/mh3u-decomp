#include "types.h"

s32 func_00844100();
typedef struct P { u8 pad[0x3c]; f32 f3c; } P;
typedef struct E { u8 pad[0x1a48]; P *p; } E;
extern void func_00852324(E *self);
extern void func_00844124(E *self);
typedef struct Obj { u8 pad[0x1ed8]; void *arr[0x24]; } Obj;
extern void func_0097e030(void *p);
void uEm002_vf58(E *self, u8 *a, u8 *b);

s32 uEm005_vf63(s32 arg0, s32 arg1) {
    if ((arg1 == 0) && (func_00844100() != 0) && ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)) == 0)) {
        return 1;
    }
    return 0;
}

void func_006b6254(u8 *self, s8 *arg1, s8 *arg2) {
    

    *arg1 = 0xC;
    *arg2 = 0;
    
    (*(f32 *)((u8 *)(((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))))) + 0x3C)) = (f32) ((*(f32 *)((u8 *)(((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))))) + 0x3C)) + 5000.0f);
}

void uEm005_vf46(Obj *self)
{
    u32 i;
    for (i = 0; i < 0x24; i++) {
        void **p = &self->arr[i];
        if (*p) {
            func_0097e030(*p);
            *p = 0;
        }
    }
}
