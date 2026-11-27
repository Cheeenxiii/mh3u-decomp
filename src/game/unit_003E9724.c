#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *func_00105828(void *key);
extern Key cStateMachineBase_StateBase_DTI;

void func_003e9724(void *a, void *b)
{
    Obj *o = func_00105828(&cStateMachineBase_StateBase_DTI);
    o->vt->call(o, a, b, cStateMachineBase_StateBase_DTI.value);
}
