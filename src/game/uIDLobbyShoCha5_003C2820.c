#include "types.h"

extern void uID_createProperty();
s64 updateState_0054937c(u8 *arg0, f32 farg0);
s32 func_003ae1e0(void **, s32, s32);
s32 strlen_00105564();
extern void **data_00c406a0;
typedef struct Obj Obj;
struct ObjVt { void *f[22]; void (*vf22)(Obj *); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0x1e8]; Obj *o; } S;
extern void uID_vf54(S *self);

void uIDLobbyShoCha5_createProperty(void)
{
    uID_createProperty();
}

void uIDLobbyShoCha5_vf58(u8 *self) {
    s32 temp_r0;
    s32 var_r1;
    void **temp_r5;
    u8 *var_r0;

    updateState_0054937c(self, 0.0f);
    var_r0 = (*(void **)((u8 *)(self) + 0xF8));
    if (var_r0 != NULL) {
        temp_r5 = (*(void ***)((u8 *)(var_r0) + 8));
        if (temp_r5 != NULL) {
            temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x16E);
            if (temp_r0 == 0) {
                (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x58))(temp_r5);
            } else {
                func_003ae1e0(temp_r5, temp_r0, strlen_00105564());
            }
            var_r0 = (*(void **)((u8 *)(self) + 0xF8));
            if (var_r0 != NULL) {
                goto block_5;
            }
            goto block_7;
        }
block_5:
        var_r1 = (*(s32 *)((u8 *)(var_r0) + 4));
    } else {
block_7:
        var_r1 = 0;
    }
    (*(s32 *)((u8 *)(self) + 0x1E8)) = var_r1;
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x1C));
    }
    (*(void **)((u8 *)(self) + 0x194)) = var_r0;
}

void uIDLobbyShoCha5_vf54(S *self)
{
    if (self->o) self->o->vt->vf22(self->o);
    uID_vf54(self);
}
