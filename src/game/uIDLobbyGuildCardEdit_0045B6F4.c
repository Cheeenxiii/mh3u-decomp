#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef void FnFree(Obj *, void *);
typedef void *FnAlloc(Obj *, s32, s32);
struct Vt { P(void) f[8]; FPTR(FnAlloc) alloc; P(void) f9[2]; FPTR(FnFree) free; P(void) f12[23]; FPTR(FnAlloc) vf35; };
struct Obj { P(struct Vt) vt; };
typedef struct Str { s32 ref; s32 len; char s[1]; } Str;
typedef struct G2 { u8 pad[0x18]; P(Obj) al; } G2;
typedef struct S { u8 pad[0x238]; s32 f238; u8 p[4]; s32 mode; s32 f244; s32 cur; u16 idx[8]; } S;
extern P(Obj) data_00c406a0;
extern G2 data_00d69b08;
extern P(Obj) data_00ca8780;
extern char data_00b08174[];
extern void func_00526a60(Obj *g, void *m, s32 a);
extern void formatString(char *buf, s32 n, const char *fmt, void *ap);
extern void MtString_dtor(Str **s);
extern s32 strlen_00105564(const char *s);
extern void strcpy_00102d60(char *d, const char *s);
static __inline void format(Str **self, const char *fmt)
{
    char *buf = CALL_FPTR(data_00d69b08.al->vt->alloc)(data_00d69b08.al, 0x400, 0x10);
    s32 len;
    formatString(buf, 0x3ff, fmt, &fmt + 1);
    MtString_dtor(self);
    if (buf && (len = strlen_00105564(buf)) != 0) {
        Str *p = CALL_FPTR(data_00ca8780->vt->alloc)(data_00ca8780, len + 0xc, 0x10);
        *self = p;
        { char *d; p->ref = 1; p->len = len; d = p->s; strcpy_00102d60(d, buf); }
    } else {
        *self = 0;
    }
    CALL_FPTR(data_00d69b08.al->vt->free)(data_00d69b08.al, buf);
}
void uIDLobbyGuildCardEdit_draw(S *self)
{
    if (self->f238 != 1) {
        func_00526a60(data_00c406a0, CALL_FPTR(data_00c406a0->vt->vf35)(data_00c406a0, 0x8d, 0x5e), 0);
        return;
    }
    {
        Str *s;
        u32 i, v;
        void *m;
        s = 0;
        format(&s, "");
        i = self->cur - 6;
        if (i >= 8 || (v = self->idx[i]) == 0xffff) {
            func_00526a60(data_00c406a0, s ? s->s : data_00b08174, 0);
        } else {
            s32 n = 0x60;
            switch (self->mode) {
            case 0:
            case 2:
                if (v < 0x45) break;
                if (v < 0x69) { n = 0x61; break; }
                if (v < 0x8d) { n = 0x62; break; }
                if (v < 0xa6) { n = 0x63; break; }
                if (v < 0xbb) { n = 0x64; break; }
                if (v < 0xce) { n = 0x65; break; }
                if (v < 0xde) { n = 0x66; break; }
                if (v < 0xea) { n = 0x67; break; }
                if (v < 0xf3) { n = 0x68; break; }
                if (v < 0xf4) { n = 0x69; break; }
                if (v < 0x1e0 || v < 0x1e2) { n = v - 0x8a; break; }
                if (v <= 0x234) n = 0x159;
                break;
            case 4:
                if (v == 0xe) n = 0x15d;
                break;
            case 5:
                if (v >= 0x25) n = 0x15b;
                break;
            }
            func_00526a60(data_00c406a0, CALL_FPTR(data_00c406a0->vt->vf35)(data_00c406a0, 0x8d, n), 0);
        }
        MtString_dtor(&s);
    }
}
