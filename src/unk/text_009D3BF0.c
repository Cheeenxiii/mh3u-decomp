#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *func_00105828(void *key);
extern Key uShell005_DTI;

void func_009d3bf0(void *a, void *b)
{
    Obj *o = func_00105828(&uShell005_DTI);
    o->vt->call(o, a, b, uShell005_DTI.value);
}
