typedef struct Obj Obj;
typedef struct { char pad[8]; char s[1]; } Str;
typedef struct { Str *p; } MtString;
struct Vt { void *f[35]; int (*vf35)(Obj *, int, int); };
struct Obj { struct Vt *vt; };
extern Obj *data_00c406a0;
extern char data_00b08b50[];
extern char data_00b08b4c[];
extern void loadTexture_0093a484(MtString *s, const char *fmt, int v);
extern void uIDLobbyGuildCardMenu_setupTexts(void *self, const char *s, int f);
extern void func_0093a588(MtString *s);


void uIDLobbyGuildCardMenu_setMessage_0045ecc4(void *self)
{
    MtString s;
    s.p = 0;
    loadTexture_0093a484(&s, data_00b08b50, data_00c406a0->vt->vf35(data_00c406a0, 0x97, 0x14));
    uIDLobbyGuildCardMenu_setupTexts(self, s.p ? s.p->s : data_00b08b4c, 0);
    func_0093a588(&s);
}
