#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *func_00105828(void *key);
extern Key nDraw_MaterialNull_DTI;

void func_0056d1e4(void *a, void *b)
{
    Obj *o = func_00105828(&nDraw_MaterialNull_DTI);
    o->vt->call(o, a, b, nDraw_MaterialNull_DTI.value);
}
