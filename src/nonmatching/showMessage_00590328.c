#include "types.h"

/* sGame keyboard request for the character name (sGame+0x394 holds the initial text in UTF-16) */
typedef struct KbdParam {          /* wrapper given to nApplet_SoftwareKeyboard_initKeyboard */
    u32 type;                      /* 0x000 */
    u32 f004;
    u32 numButtons;                /* 0x008 */
    u32 f00C;
    u32 f010;
    u32 f014;
    u32 filter;                    /* 0x018 0x21: digit limit + callback */
    u32 f01C;
    u16 maxLen;                    /* 0x020 UTF-16 units */
    u16 f022;
    u16 maxDigits;                 /* 0x024 */
    u8 pad_026[0x314 - 0x26];
    u8 flags[11];                  /* 0x314 */
    u8 pad_31F;
} KbdParam;

typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *a, u32 size, u32 align);
typedef void FnFree(Allocator *a, void *p);
struct Allocator { void **vtbl; };
typedef struct AllocTable { u8 pad[0x18]; Allocator *mpAlloc; } AllocTable;
typedef struct MsgTable MsgTable;
typedef const char *FnGetMsg(MsgTable *m, s32 id, s32 index);
struct MsgTable { void **vtbl; };
typedef struct sGame { u8 pad[0x394]; u16 *mpKbdText; } sGame;
typedef struct sApplet { u8 pad[0x10B0]; u8 mKeyboard[0x430]; } sApplet;
typedef struct Flags { u8 pad[0x375]; u8 mNameMode; } Flags;

extern Flags *data_00c40728;
extern MsgTable *data_00c406a0;
extern AllocTable data_00d69b08;
extern sApplet *data_00c9f398;
void init_008749ec(KbdParam *p);
void func_008749b8(KbdParam *p, const u16 *hint);
void func_0097b438(const char *src, s32 srcLen, u16 *dst, s32 dstLen, s32 flags);
void nApplet_SoftwareKeyboard_initKeyboard(void *kbd, KbdParam *p);
s32 setRequest(void *kbd, u16 *text, s32 a2, s32 a3, s32 user, void *callback);
s32 func_005900d4(void *ppMessage, const u16 *text, s32 len);

s32 showMessage_00590328(sGame *game, s32 maxLen, const char *init)
{
    KbdParam p;
    u16 hint[0x104];
    const char *msg;
    void *kbd;

    data_00c40728->mNameMode = 1;
    init_008749ec(&p);
    p.type = 0;
    p.f004 = 1;
    p.numButtons = 2;
    p.f00C = 0;
    p.f010 = 0;
    p.f014 = 0;
    p.filter = 0x21;
    p.f01C = 0;
    p.maxLen = maxLen;
    p.f022 = 0;
    p.maxDigits = 5;
    p.flags[0] = 1;
    p.flags[4] = 0;
    p.flags[1] = 0;
    p.flags[5] = 1;
    p.flags[2] = 0;
    p.flags[6] = 0;
    p.flags[8] = 0;
    p.flags[3] = 0;
    p.flags[7] = 0;
    p.flags[10] = 1;
    msg = (*(FnGetMsg **)((u8 *)data_00c406a0->vtbl + 0x8C))(data_00c406a0, 0x95, 1);
    if (msg) {
        func_0097b438(msg, -1, hint, 0xFF, 0);
        func_008749b8(&p, hint);
    }
    if (game->mpKbdText) {
        Allocator *a = data_00d69b08.mpAlloc;
        (*(FnFree **)((u8 *)a->vtbl + 0x2C))(a, game->mpKbdText);
        game->mpKbdText = 0;
    }
    if (maxLen > 0 && init) {
        Allocator *a = data_00d69b08.mpAlloc;
        game->mpKbdText = (u16 *)(*(FnAlloc **)((u8 *)a->vtbl + 0x20))(a, (maxLen + 1) * 2, 0x10);
        if (game->mpKbdText)
            func_0097b438(init, -1, game->mpKbdText, maxLen + 1, 0);
    }
    kbd = data_00c9f398->mKeyboard;
    nApplet_SoftwareKeyboard_initKeyboard(kbd, &p);
    return setRequest(kbd, game->mpKbdText, 0, 0, 0, (void *)func_005900d4);
}
