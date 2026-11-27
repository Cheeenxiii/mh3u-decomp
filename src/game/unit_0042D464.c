#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *func_00105828(void *key);
extern Key data_00d469f4;

void func_0042d464(void *a, void *b)
{
    Obj *o = func_00105828(&data_00d469f4);
    o->vt->call(o, a, b, data_00d469f4.value);
}
