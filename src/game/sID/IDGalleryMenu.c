typedef unsigned char u8;
typedef unsigned long long u64;
typedef struct S S;
struct Vt { void *f[10]; char *(*vf10)(S *, int, int); };
struct S { struct Vt *vt; int f4; char pad[0x4c]; char *f54; };
extern void func_00528870(S *self);
extern void *func_003fae3c(int size, int align);
extern void *func_003fadf8(void *m);
extern void *data_00ca898c;
extern void insertNode_005a16fc(void *mgr, int k, void *p, u64 v);


void sID_IDGalleryMenu_vf8(S *self, int a, u64 v, int e)
{
    void *m;
    void *p;
    self->f4 = e;
    func_00528870(self);
    self->f54 = self->vt->vf10(self, 1, 0);
    if (self->f54) self->f54[0x1e5] = 0;
    m = func_003fae3c(0x30, 0x10);
    p = m ? func_003fadf8(m) : 0;
    insertNode_005a16fc(data_00ca898c, 0x11, p, v);
}
