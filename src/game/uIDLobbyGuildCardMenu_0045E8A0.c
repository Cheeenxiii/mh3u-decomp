typedef struct Obj Obj;
typedef struct { char pad[8]; char s[1]; } Str;
typedef struct { Str *p; } MtString;
struct Vt { void *f[35]; void *(*vf35)(Obj *, int, int); };
struct Obj { struct Vt *vt; };
extern Obj *data_00c406a0;
extern char data_00b08b4c[];
extern void MtString_format(MtString *s, const char *fmt, void *v);
extern void uIDLobbyGuildCardMenu_setupGuildCardMenu(void *self, void *msg, const char *s, int a, int b, int c, int d);
extern void MtString_dtor(MtString *s);
void func_0045e8a0(void *self)
{
    MtString s;
    const char *t;
    s.p = 0;
    MtString_format(&s, "\n%s", data_00c406a0->vt->vf35(data_00c406a0, 0x97, 0x16));
    t = s.p ? s.p->s : data_00b08b4c;
    uIDLobbyGuildCardMenu_setupGuildCardMenu(self, data_00c406a0->vt->vf35(data_00c406a0, 0x67, 0x348), t, 0, 0, 0, 0);
    MtString_dtor(&s);
}
