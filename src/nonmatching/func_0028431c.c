/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Tgt Tgt;
typedef void FnF24(Tgt *self, u32 id, Vec3 *pos);
typedef struct TgtVtbl { P(void) slot[9]; FPTR(FnF24) f24; } TgtVtbl;
struct Tgt { P(TgtVtbl) vt; };
typedef struct Obj Obj;
typedef void FnF1c(Obj *self, Vec3 *out);
typedef s32 FnF18(Obj *self);
typedef struct ObjVtbl { P(void) slot[6]; FPTR(FnF18) f18; FPTR(FnF1c) f1c; } ObjVtbl;
struct Obj { P(ObjVtbl) vt; u8 pad[0x80]; P(Tgt) tgt; };
typedef struct Info { u8 pad[0x28]; u32 id; u8 pad2[0x91 - 0x2c]; s8 on; } Info;
extern void func_0022d080(Obj *self);
extern void release_0022d104(Obj *self);
static s8 isOn(Info *i) { return i->on; }
static u32 getId(Info *i) { return i->id; }
void func_0028431c(Obj *self, Info *info, Vec3 *pos)
{
    Vec3 v;
    if (isOn(info)) {
        func_0022d080(self);
        if (self->tgt) {
            if (CALL_FPTR(self->vt->f18)(self) == 0)
                v = *pos;
            else
                CALL_FPTR(self->vt->f1c)(self, &v);
            CALL_FPTR(self->tgt->vt->f24)(self->tgt, getId(info), &v);
        }
        release_0022d104(self);
    }
}
