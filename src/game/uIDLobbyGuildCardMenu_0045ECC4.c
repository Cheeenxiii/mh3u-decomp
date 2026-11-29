#include "ptr.h"
typedef struct Obj Obj;
typedef struct { char pad[8]; char s[1]; } Str;
typedef struct { P(Str) p; } MtString;
typedef int FnVf35(Obj *, int, int);
struct Vt { P(void) f[35]; FPTR(FnVf35) vf35; };
struct Obj { P(struct Vt) vt; };
extern P(Obj) data_00c406a0;
extern char data_00b08b50[];
extern char data_00b08b4c[];
extern void MtString_format(MtString *s, const char *fmt, int v);
extern void uIDLobbyGuildCardMenu_setupTexts(void *self, const char *s, int f);
extern void MtString_dtor(MtString *s);


void uIDLobbyGuildCardMenu_setMessage_0045ecc4(void *self)
{
    MtString s;
    s.p = 0;
    MtString_format(&s, data_00b08b50, CALL_FPTR(data_00c406a0->vt->vf35)(data_00c406a0, 0x97, 0x14));
    uIDLobbyGuildCardMenu_setupTexts(self, s.p ? s.p->s : data_00b08b4c, 0);
    MtString_dtor(&s);
}
