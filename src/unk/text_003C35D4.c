#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *func_00105828(void *key);
extern Key uIDLobbyShoCha7_DTI;
extern u32 func_00a2dd74(u32 a, u32 b);
extern void func_00140a0c(u32 a, u32 b, u32 c);

void func_003c35d4(void *a, void *b)
{
    Obj *o = func_00105828(&uIDLobbyShoCha7_DTI);
    o->vt->call(o, a, b, uIDLobbyShoCha7_DTI.value);
}

void func_003c360c(u32 param_1)
{
    u32 iVar1;
    iVar1 = func_00a2dd74(param_1, 9);
    func_00140a0c(iVar1, 1, 0);
}
