#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *func_00105828(void *key);
extern Key data_00d533e0;

void func_0049b58c(void *a, void *b)
{
    Obj *o = func_00105828(&data_00d533e0);
    o->vt->call(o, a, b, data_00d533e0.value);
}
