#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *func_00105828(void *key);
extern Key nDraw_DMABuffer_DTI;
extern s32 data_00cb9954;

void func_0057aac8(void *a, void *b)
{
    Obj *o = func_00105828(&nDraw_DMABuffer_DTI);
    o->vt->call(o, a, b, nDraw_DMABuffer_DTI.value);
}

s32 func_0057ab00(u32 arg0, s32 arg1) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 0x5FDU) {
        var_r0 = 0;
    }
    return (*(u8 *)((u8 *)((data_00cb9954 + (var_r0 * 0x14))) + 2)) & arg1;
}
