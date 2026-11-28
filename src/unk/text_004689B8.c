#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *func_00105828(void *key);
extern Key uIDLobbyVsCounterRoot_DTI;
s32 func_00140a0c(s32, s32, s32);
s32 func_00535fa8(s32, s32, s32);
s32 func_00a2dd74(s32, s32);

void func_004689b8(void *a, void *b)
{
    Obj *o = func_00105828(&uIDLobbyVsCounterRoot_DTI);
    o->vt->call(o, a, b, uIDLobbyVsCounterRoot_DTI.value);
}

void func_004689f0(s32 arg0) {
    func_00140a0c(func_00a2dd74(arg0, 9), 1, 0);
    func_00535fa8(arg0, 0x19, 0);
}
