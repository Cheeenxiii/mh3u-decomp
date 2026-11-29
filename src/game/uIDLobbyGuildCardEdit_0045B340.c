#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef void *FnVf35(Obj *, s32, s32);
struct Vt { P(void) f[35]; FPTR(FnVf35) vf35; };
struct Obj { P(struct Vt) vt; };
typedef struct S { u8 pad[0x23c]; u8 f23c; u8 p[3]; s32 mode; } S;
extern P(Obj) data_00c406a0;
extern void *func_00a2dd50(S *self, s32 a, s32 b);
extern void *func_003e522c(void *o, s32 a);
extern void func_003ebfbc(S *self, void *item, void *msg, s32 f);
extern void uIDLobbyGuildCardEdit_initCursorAndPageCount(S *self);
extern void uIDLobbyGuildCardEdit_updatePageList(S *self);
extern void uIDLobbyGuildCardEdit_draw(S *self);
void func_0045b340(S *self)
{
    void *t = 0; void *m;
    void *o = func_00a2dd50(self, 0x25, 1);
    if (o) t = func_003e522c(o, 6);
    switch (self->mode) {
    case 4: self->f23c |= 4; m = CALL_FPTR(data_00c406a0->vt->vf35)(data_00c406a0, 0x8d, 3); break;
    case 5: self->f23c |= 2; m = CALL_FPTR(data_00c406a0->vt->vf35)(data_00c406a0, 0x8d, 4); break;
    default: self->f23c |= 1; m = CALL_FPTR(data_00c406a0->vt->vf35)(data_00c406a0, 0x8d, 1); break;
    }
    func_003ebfbc(self, t, m, 0);
    uIDLobbyGuildCardEdit_initCursorAndPageCount(self);
    uIDLobbyGuildCardEdit_updatePageList(self);
    uIDLobbyGuildCardEdit_draw(self);
}
