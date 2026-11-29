/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct Cfg {
    s32 f0, f4, f8, fc, f10, f14, f18, f1c;
    u16 h20, h22, h24;
    u8 pad[0x314 - 0x26];
    u8 b314, b315, b316, b317, b318, b319, b31a, b31b, b31c, b31d, b31e, b31f;
} Cfg;
typedef struct Al Al;
typedef struct AlVt { void *slot[8]; void *(*alloc)(Al *a, u32 size, u32 align); void *s9; void *s10; void (*free)(Al *a, void *p); } AlVt;
struct Al { AlVt *vt; };
typedef struct Heap { u8 pad[0x18]; Al *al; } Heap;
typedef struct Msg Msg;
typedef struct MsgVt { void *slot[35]; void *(*get)(Msg *m, s32 a, s32 b); } MsgVt;
struct Msg { MsgVt *vt; };
typedef struct G { u8 pad[0x375]; u8 f375; } G;
typedef struct Self { u8 pad[0x394]; u16 *text; } Self;
extern G *data_00c40728;
extern Msg *data_00c406a0;
extern Heap data_00d69b08;
extern u8 *data_00c9f398;
extern void init_008749ec(Cfg *c);
extern void func_0097b438(void *src, s32 n, u16 *dst, s32 max, s32 z);
extern void func_008749b8(Cfg *c, u16 *s);
extern void nApplet_SoftwareKeyboard_initKeyboard(void *kb, Cfg *c);
extern void setRequest(void *kb, u16 *text, s32 a, s32 b, s32 c, void *cb);
extern void func_005900d4(void);
void openSoftwareKeyboard_0058ff30(Self *self, s32 len, void *text)
{
    Cfg cfg;
    u16 buf[0x100];
    void *s;
    void *kb;
    data_00c40728->f375 = 0;
    init_008749ec(&cfg);
    cfg.f0 = 0;
    cfg.f4 = 1;
    cfg.f8 = 0;
    cfg.fc = 0;
    cfg.f10 = 0;
    cfg.h20 = len;
    cfg.h22 = 0;
    cfg.h24 = 5;
    cfg.f1c = 0;
    cfg.b318 = 0;
    cfg.b31c = 0;
    cfg.f14 = 1;
    cfg.b314 = 1;
    cfg.b319 = 1;
    cfg.b31e = 1;
    cfg.b315 = 0;
    cfg.b316 = 0;
    cfg.b31a = 0;
    cfg.b317 = 0;
    cfg.b31b = 0;
    cfg.f18 = 0x21;
    s = data_00c406a0->vt->get(data_00c406a0, 0x95, 4);
    if (s) {
        func_0097b438(s, -1, buf, 0xff, 0);
        func_008749b8(&cfg, buf);
    }
    if (self->text) {
        data_00d69b08.al->vt->free(data_00d69b08.al, self->text);
        self->text = 0;
    }
    if (len > 0 && text) {
        self->text = data_00d69b08.al->vt->alloc(data_00d69b08.al, (len + 1) * 2, 0x10);
        if (self->text)
            func_0097b438(text, -1, self->text, len + 1, 0);
    }
    kb = data_00c9f398 + 0x10b0;
    nApplet_SoftwareKeyboard_initKeyboard(kb, &cfg);
    setRequest(kb, self->text, 0, 0, 0, func_005900d4);
}
