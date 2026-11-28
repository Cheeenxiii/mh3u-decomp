typedef unsigned int u32;
typedef struct Obj Obj;
struct ObjVt { void *f0; void (*vf1)(Obj *); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0x14]; u32 n; Obj **arr; } S;
extern void func_00a44024(void *p);
extern void *func_00a440c0(u32 size, int a);
extern void rGUI_zeroMemory(void *p, u32 n);
static __inline void clear(S *self)
{
    if (self->arr) {
        u32 i;
        for (i = 0; i < self->n; i++) {
            if (self->arr[i]) self->arr[i]->vt->vf1(self->arr[i]);
        }
        func_00a44024(self->arr);
    }
    self->n = 0;
    self->arr = 0;
}
void resizeArray_0051f82c(S *self, u32 n)
{
    int a;
    clear(self);
    if (n) {
        self->arr = func_00a440c0(n * 4, a);
        if (self->arr) {
            self->n = n;
            rGUI_zeroMemory(self->arr, n * 4);
        }
    }
}
