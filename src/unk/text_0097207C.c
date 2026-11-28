#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key sLtSound_DTI;
s32 initResource(s32, s32);
extern s32 data_00c9f39c;

void func_0097207c(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&sLtSound_DTI);
    o->vt->call(o, a, b, sLtSound_DTI.value);
}

s32 func_009720b4(void) {
    s32 var_r0;

    var_r0 = initResource(data_00c9f39c, 0);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
