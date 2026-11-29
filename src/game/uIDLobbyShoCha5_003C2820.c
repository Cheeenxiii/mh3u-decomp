#include "types.h"
#include "ptr.h"

extern void uID_createProperty();
s64 updateState_0054937c(u8 *arg0, f32 farg0);
s32 func_003ae1e0(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;
typedef struct Obj Obj;
typedef void FnVf22(Obj *);
struct ObjVt { P(void) f[22]; FPTR(FnVf22) vf22; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0x1e8]; P(Obj) o; } S;
extern void uID_vf54(S *self);

void uIDLobbyShoCha5_createProperty(void)
{
    uID_createProperty();
}

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn16(void **);
void uIDLobbyShoCha5_vf58(u8 *self) {
    s32 temp_r0;
    s32 var_r1;
    void **temp_r5;
    u8 *var_r0;

    updateState_0054937c(self, 0.0f);
    var_r0 = LDP(void, self, 0xF8);
    if (var_r0 != NULL) {
        temp_r5 = LDP(void *, var_r0, 8);
        if (temp_r5 != NULL) {
            temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x16E);
            if (temp_r0 == 0) {
                VCALL(temp_r5, 0x16, VFn16)(temp_r5);
            } else {
                func_003ae1e0(temp_r5, temp_r0, strlen_00105564());
            }
            var_r0 = LDP(void, self, 0xF8);
            if (var_r0 != NULL) {
                goto block_5;
            }
            goto block_7;
        }
block_5:
        var_r1 = LD(s32, var_r0, 4);
    } else {
block_7:
        var_r1 = 0;
    }
    LD(s32, self, 0x1E8) = var_r1;
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 0x1C);
    }
    LDP(void, self, 0x194) = var_r0;
}

void uIDLobbyShoCha5_vf54(S *self)
{
    if (self->o) CALL_FPTR(self->o->vt->vf22)(self->o);
    uID_vf54(self);
}
