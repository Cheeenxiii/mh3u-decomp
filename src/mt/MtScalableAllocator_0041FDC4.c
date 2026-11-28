typedef struct Obj Obj;
typedef struct { char pad[8]; char s[1]; } Str;
typedef struct { Str *p; } MtString;
struct Vt { void *f[12]; void *(*vf12)(Obj *, void *dti, const char *name, int mode); void *f13; void (*vf14)(Obj *); };
struct Obj { struct Vt *vt; char pad[0x68]; void *res; };
extern Obj *data_00ca8980;
extern char rLtSoundStreamRequest_DTI[];
int MtScalableAllocator_vf129(Obj *self, MtString *name)
{
    void *r;
    Obj **pg;
    if (self->res) self->vt->vf14(self);
    pg = &data_00ca8980;
    r = (*pg)->vt->vf12(*pg, rLtSoundStreamRequest_DTI, name->p ? name->p->s : "", 2);
    self->res = r;
    return r != 0;
}
