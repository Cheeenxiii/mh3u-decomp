#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *func_00105828(void *key);
extern Key uLobbyNpc_DTI;

void func_009bcfa0(void *a, void *b)
{
    Obj *o = func_00105828(&uLobbyNpc_DTI);
    o->vt->call(o, a, b, uLobbyNpc_DTI.value);
}
