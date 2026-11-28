#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key uIDLobbyShoItemGet_DTI;
extern u32 findEntryIndex_00a2dd74(u32 a, u32 b);
extern void uIDCockpitItem_setId(u32 a, u32 b, u32 c);

void func_0041c4e0(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&uIDLobbyShoItemGet_DTI);
    o->vt->call(o, a, b, uIDLobbyShoItemGet_DTI.value);
}

void func_0041c518(u32 param_1)
{
    u32 iVar1;
    iVar1 = findEntryIndex_00a2dd74(param_1, 9);
    uIDCockpitItem_setId(iVar1, 1, 0);
}
