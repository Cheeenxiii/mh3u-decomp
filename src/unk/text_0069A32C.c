#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *func_00105828(void *key);
extern Key uEm002_DTI;

void func_0069a32c(void *a, void *b)
{
    Obj *o = func_00105828(&uEm002_DTI);
    o->vt->call(o, a, b, uEm002_DTI.value);
}
