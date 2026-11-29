/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef struct Str { s32 ref; s32 len; char s[1]; } Str;
typedef struct { P(Str) p; } MtString;
typedef void *FnLoad(Obj *, void *dti, const char *name, s32 mode);
typedef void FnFree(Obj *, void *);
typedef void *FnAlloc(Obj *, s32, s32);
struct Vt {
    P(void) f0[8];
    FPTR(FnAlloc) alloc;
    P(void) f9[2];
    FPTR(FnFree) free;
    FPTR(FnLoad) load;
    P(void) f13[9];
    FPTR(FnFree) f58;
};
struct Obj { P(struct Vt) vt; u32 f4; };
typedef struct G2 { u8 pad[0x18]; P(Obj) al; } G2;
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc_2(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc_2) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct { u8 pad[3]; u8 f3; } P;
typedef struct Em Em;
typedef const char *FnName(Em *);
typedef struct { u8 pad[0x38]; FPTR(FnName) name; } EmVt;
struct Em {
    P(EmVt) vt;
    u8 pad4[0x1a48 - 4];
    P(P) p;
    u8 pad1a4c[0x1fc8 - 0x1a4c];
    P(Obj) child;
    u8 pad1fcc[4];
    P(void) res;
};
typedef struct { P(void) vt; } Tgt;

extern P(Obj) data_00ca8980;
extern P(Obj) data_00ca8780;
extern G2 data_00d69b08;
extern char data_00b0ce1c[];
extern MtDTI rModel_DTI;
extern MtDTI rDemoEnemy_DTI;
extern MtDTI uEm015_Em015JointCallback_DTI;
extern P(void) data_00b74770;
extern Allocator *MtDTI_allocator(void *key);
extern void MtString_format(MtString *s, const char *fmt, ...);
extern void func_0097e030(void *r);
extern s32 decRefCount(s32 *p);
extern void uEm015_update(Em *self);
extern s32 func_00841880(Em *self);
extern Tgt *func_00836b24(void *m);
extern void setTarget_008399e4(Em *self, Tgt *t);
extern void formatString(char *buf, s32 n, const char *fmt, void *ap);
extern s32 strlen_00105564(const char *s);
extern void strcpy_00102d60(char *d, const char *s);

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEm015_Em015JointCallback_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEm015_Em015JointCallback_DTI.tag);
}

static void rel(Str **s)
{
    if (*s && decRefCount(&(*s)->ref) == 0) CALL_FPTR(data_00ca8780->vt->free)(data_00ca8780, *s);
}

static void format(Str **self, const char *fmt)
{
    char *buf = CALL_FPTR(data_00d69b08.al->vt->alloc)(data_00d69b08.al, 0x400, 0x10);
    s32 len;
    formatString(buf, 0x3ff, fmt, &fmt + 1);
    rel(self);
    if (buf && (len = strlen_00105564(buf)) != 0) {
        Str *p = CALL_FPTR(data_00ca8780->vt->alloc)(data_00ca8780, len + 0xc, 0x10);
        *self = p;
        { char *d; p->ref = 1; p->len = len; d = p->s; strcpy_00102d60(d, buf); }
    } else {
        *self = 0;
    }
    CALL_FPTR(data_00d69b08.al->vt->free)(data_00d69b08.al, buf);
}

void uEm015_vf45(Em *self)
{
    void *z = 0;
    if (self->child) {
        u32 st = self->child->f4 & 7;
        if (st != 2 && st != 1) {
            self->child = z;
        } else {
            MtString s;
            void *r;
            s.p = z;
            MtString_format(&s, "enemy\\%s\\mod\\%s_tail", CALL_FPTR(self->vt->name)(self), CALL_FPTR(self->vt->name)(self));
            r = CALL_FPTR(data_00ca8980->vt->load)(data_00ca8980, &rModel_DTI, s.p ? s.p->s : data_00b0ce1c, 1);
            CALL_FPTR(self->child->vt->f58)(self->child, r);
            if (r) func_0097e030(r);
            rel(&s.p);
        }
    }
    uEm015_update(self);
    if (!func_00841880(self)) {
        Tgt *t = opnew(8, 0x10);
        if (t) {
            t = func_00836b24(t);
            t->vt = &data_00b74770;
        }
        setTarget_008399e4(self, t);
    }
    if (self->p->f3 == 0x44) {
        MtString t;
        t.p = z;
        format(&t.p, "event\\de058\\de058_em068_00");
        self->res = CALL_FPTR(data_00ca8980->vt->load)(data_00ca8980, &rDemoEnemy_DTI, t.p ? t.p->s : data_00b0ce1c, 1);
        rel(&t.p);
    }
}
