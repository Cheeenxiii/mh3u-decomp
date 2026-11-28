

typedef struct O { struct OVt *vt; } O;
struct OVt { void *f0; void (*f1)(O *); };
typedef struct { void *vt; O *p; } S;
extern void func_00a44074(void *);
static __inline O **d(O **q) { if (*q) (*q)->vt->f1(*q); return q; }

void func_00af1564(S *self)
{
    if (self->p) self->p->vt->f1(self->p);
    func_00a44074(self);
}

S *func_00af1590(S *self)
{
    return (S *)((char *)d(&self->p) - 4);
}
