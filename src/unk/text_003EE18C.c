#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *func_00105828(void *key);
extern Key uIDLobbyShoPaper1_DTI;
s32 func_00140a0c(s32, s32, s32);

void func_003ee18c(void *a, void *b)
{
    Obj *o = func_00105828(&uIDLobbyShoPaper1_DTI);
    o->vt->call(o, a, b, uIDLobbyShoPaper1_DTI.value);
}

void func_003ee1c4(u8 *arg0) {
    func_00140a0c((*(s32 *)((u8 *)(arg0) + 0x1EC)), 0x14, 0);
}
