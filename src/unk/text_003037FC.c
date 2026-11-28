#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *func_00105828(void *key);
extern Key uIDLobbyStamp_DTI;
s32 func_00140a0c(s32, s32, s32);
s32 func_00a2dd74(s32, s32);

void func_003037fc(void *a, void *b)
{
    Obj *o = func_00105828(&uIDLobbyStamp_DTI);
    o->vt->call(o, a, b, uIDLobbyStamp_DTI.value);
}

void func_00303834(s32 arg0) {
    func_00140a0c(func_00a2dd74(arg0, 9), 1, 0);
    func_00140a0c(func_00a2dd74(arg0, 0xE), 3, 0);
    func_00140a0c(func_00a2dd74(arg0, 0xF), 3, 0);
}
