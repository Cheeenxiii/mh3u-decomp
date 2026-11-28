#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key uIDPanelScrollGuild_DTI;
extern void func_00535fa8(int param_1, int param_2, int param_3);

void func_00437b28(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&uIDPanelScrollGuild_DTI);
    o->vt->call(o, a, b, uIDPanelScrollGuild_DTI.value);
}

void func_00437b60(int param_1)
{
    func_00535fa8(param_1, 5, 0);
}
