#include "types.h"
#include "ptr.h"

typedef struct MtDTI MtDTI;
struct MtDTI { P(void) vt; u32 id; u32 pad[2]; P(MtDTI) parent; };
typedef struct Obj Obj;
typedef MtDTI *FnGetDTI(Obj *);
typedef struct ObjVt { P(void) s[5]; FPTR(FnGetDTI) getDTI; } ObjVt;
struct Obj { P(ObjVt) vt; };
extern MtDTI cGUIVarInt_DTI;
extern Obj *findEntryIndex_00a2dd74(void *self, u32 id);
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
typedef double f64;

static __inline s32 isKindOf(MtDTI *d, MtDTI *t)
{
    if (d->id == t->id) return 1;
    for (d = d->parent; d; d = d->parent)
        if (d->id == t->id) return 1;
    return 0;
}
Obj *func_00af2124(void *self, u32 id)
{
    Obj *p = findEntryIndex_00a2dd74(self, id);
    Obj *o;
    MtDTI *d;
    Obj *r;
    if (p == 0) return p;
    o = p;
    d = CALL_FPTR(o->vt->getDTI)(o);
    if (d->id == cGUIVarInt_DTI.id) goto found;
    r = 0;
    for (d = d->parent; d; d = d->parent)
        if (d->id == cGUIVarInt_DTI.id) goto found;
    return r;
found:
    return o;
}

void func_00af2198(void **arg0)
{
  u8 *temp_r2;
  u8 *temp_r2_2;
  u8 *var_r1;
  u8 *var_r1_2;
  temp_r2 = *arg0;
  var_r1 = *((void **) (((u8 *) temp_r2) + 0xC));
  if (var_r1 == ((void *) 0))
  {
    var_r1_2 = *((void **) (((u8 *) temp_r2) + 4));
    loop_4:
    temp_r2_2 = *arg0;

    if ((*arg0) == ((u8 *) (*((s32 *) (((u8 *) var_r1_2) + 0xC)))))
    {
      *arg0 = var_r1_2;
      var_r1_2 = *((void **) (((u8 *) var_r1_2) + 4));
      goto loop_4;
    }
    if ((*((void **) (((u8 *) temp_r2_2) + 0xC))) != var_r1_2)
    {
      *arg0 = var_r1_2;
    }
    return;
  }
  do
  {
    *arg0 = var_r1;
    var_r1 = *((void **) (((u8 *) var_r1) + 8));
  }
  while (var_r1 != ((void *) 0));
}
