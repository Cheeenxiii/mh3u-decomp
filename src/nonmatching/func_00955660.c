/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct G G;
typedef const char *FnF8c(G *, s32, s32);
typedef struct { P(void) pad[0x23]; FPTR(FnF8c) f8c; } GVt;
struct G { P(GVt) vt; };
typedef struct { u8 pad[2]; s8 f2; } E;
typedef struct { u8 pad[0x698]; P(void) f698; } S;
typedef struct { u8 pad[0x2b]; s8 f2b; } C;
extern P(C) data_00c3b978;
extern P(void) data_00c40738;
extern P(G) data_00c406a0;
extern P(void) data_00c179a8;
extern s32 func_008959c0(void *, s32);
extern void copyString_00105684(char *, const char *, s32);
extern E *registerTexture(S *, s32, const char *);
extern void appendStringN_0010f794(char *, const char *, s32);
extern void rGUI_zeroMemory(void *, s32);
extern void strcpy_00102d60(char *, const char *);
extern void func_00102d1c(char *, const char *, ...);
extern void func_002d2d44(s32);
extern u8 *func_002e1050(void *, s32);
static E *reg(S *self, s32 type, const char *name)
{
    if (self->f698 == 0) return 0;
    return registerTexture(self, type, name);
}
static __inline s32 find(S *self, s32 type, const char *name)
{
    E *e = reg(self, type, name);
    if (e == 0) return -1;
    return e->f2;
}
s32 func_00955660(S *self, s32 kind, s32 a, s32 b)
{
    char buf[0x80];
    char tmp[0x80];
    s32 r = -1;
    if (func_008959c0(data_00c40738, data_00c3b978->f2b) == 0 || self->f698 == 0) return r;
    if (kind < 0) return r;
    switch (kind) {
    case 1: {
        const char *s = CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 2, a);
        if (s) copyString_00105684(buf, s, 0x80);
        r = find(self, 0, buf);
        break;
    }
    case 2:
        if (b == 0) {
            copyString_00105684(buf, CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 2, 9), 0x80);
        } else {
            const char *s2;
            const char *s1;
            s1 = CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 4, b);
            s2 = CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 2, a);
            if (s1 == 0) s1 = CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 4, 0);
            if (s2 == 0) s2 = CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 2, 0);
            if (s1) {
                copyString_00105684(buf, "<COLO 2>", 0x80);
                appendStringN_0010f794(buf, s1, 0x80);
                appendStringN_0010f794(buf, "</COLO>", 0x80);
            }
            if (a == 8 || a == 10 || a == 0x11 || a == 0x12 || a == 0x13 || a == 0x15 || a == 0x16 || a == 0x1b
                || a == 0x1c || a == 0x1d || a == 0x1e || a == 0x27 || a == 0x2e || a == 0x2f) {
                if (s2) {
                    rGUI_zeroMemory(tmp, 0x80);
                    strcpy_00102d60(tmp, buf);
                    func_00102d1c(buf, s2, tmp);
                }
            }
        }
        r = find(self, 0, buf);
        if (a == 0x12) {
            if (b != 0x39) func_002d2d44(2);
        }
        break;
    case 3: {
        u8 *e = func_002e1050(data_00c179a8, b);
        if (e == 0) break;
        strcpy_00102d60(buf, (const char *)e + 0xf);
        if (a == 0x25 || a == 0x30) {
            rGUI_zeroMemory(tmp, 0x80);
            strcpy_00102d60(tmp, buf);
            func_00102d1c(buf, CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, 2, a), tmp);
        }
        r = find(self, 3, buf);
        break;
    }
    }
    return r;
}
