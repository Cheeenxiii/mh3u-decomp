#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef void FnF20(Obj *self, u64 v, s32 n);
struct ObjVt { P(void) f[8]; FPTR(FnF20) f20; };
struct Obj { P(struct ObjVt) vt; };
extern Obj *sID_createObject(void *self, s32 n);
s32 func_00521124(s32, s32);

void sID_vf21(void *self, u32 a1, u64 v)
{
    Obj *o = sID_createObject(self, 11);
    if (o)
        CALL_FPTR(o->vt->f20)(o, v, 11);
}

void sID_vf30(s32 arg0) {
    func_00521124(arg0, 8);
    func_00521124(arg0, 9);
    func_00521124(arg0, 0xA);
    func_00521124(arg0, 0xB);
    func_00521124(arg0, 0xC);
    func_00521124(arg0, 0xD);
    func_00521124(arg0, 0xE);
    func_00521124(arg0, 0xF);
    func_00521124(arg0, 0x10);
    func_00521124(arg0, 0x11);
    func_00521124(arg0, 0x12);
    func_00521124(arg0, 0x13);
    func_00521124(arg0, 0x14);
    func_00521124(arg0, 0x15);
    func_00521124(arg0, 0x16);
    func_00521124(arg0, 0x17);
    func_00521124(arg0, 0x18);
    func_00521124(arg0, 0x19);
}

void sID_vf33(s32 arg0) {
    func_00521124(arg0, 0x6A);
    func_00521124(arg0, 0x69);
    func_00521124(arg0, 0x9E);
}
