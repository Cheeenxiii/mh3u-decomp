#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef void FnF20(Obj *self, u64 v, s32 n);
struct ObjVt { P(void) f[8]; FPTR(FnF20) f20; };
struct Obj { P(struct ObjVt) vt; };
extern Obj *sID_createObject(void *self, s32 n);
s32 func_00521124(s32, s32);

void sID_vf13(void *self, u32 a1, u64 v)
{
    Obj *o = sID_createObject(self, 5);
    if (o)
        CALL_FPTR(o->vt->f20)(o, v, 5);
}

void sID_registerIds(s32 arg0) {
    s32 var_r4;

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
    func_00521124(arg0, 0x1A);
    func_00521124(arg0, 0x1B);
    func_00521124(arg0, 0x1C);
    func_00521124(arg0, 0x1D);
    func_00521124(arg0, 0x1E);
    func_00521124(arg0, 0x1F);
    func_00521124(arg0, 0x20);
    func_00521124(arg0, 0x21);
    func_00521124(arg0, 0x22);
    func_00521124(arg0, 0x23);
    func_00521124(arg0, 0x24);
    func_00521124(arg0, 0x25);
    func_00521124(arg0, 0x26);
    func_00521124(arg0, 0x27);
    func_00521124(arg0, 0x28);
    func_00521124(arg0, 0x29);
    func_00521124(arg0, 0x2A);
    func_00521124(arg0, 0x2B);
    func_00521124(arg0, 0x2E);
    func_00521124(arg0, 0x67);
    func_00521124(arg0, 0x68);
    func_00521124(arg0, 0x2F);
    func_00521124(arg0, 0x30);
    func_00521124(arg0, 0x31);
    func_00521124(arg0, 0x32);
    func_00521124(arg0, 0x33);
    func_00521124(arg0, 0x90);
    func_00521124(arg0, 0x93);
    func_00521124(arg0, 0x91);
    func_00521124(arg0, 0x92);
    func_00521124(arg0, 0x34);
    func_00521124(arg0, 0x66);
    var_r4 = 0x36;
    do {
        func_00521124(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x63);
}
