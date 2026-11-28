/* Not matching yet: equivalent code, a few instructions differ. */
/* name: drawPouch */
#include "types.h"

s32 func_00105320(s32 *, s32, s32 *, u32);
s32 func_002e7414(s32, u32);
void func_00323098(u8 *);
void func_00535c80(u32, u32, u32 *);
void func_00536934(u8 *, u8 *, s32 *, s32, s32);
void func_005833dc(u8 *, s32, s32 *);
void func_00892dc4(s32, s32);
void setString_00535ba4(void **, s32);
void strlen_00105564(s32 *);
void uIDCommonPauch_setPouchTexture(u8 *, u8 *, s32, s32);
void drawNumbers(u8 *, u8 *, s32 *, s32, s32, s32);
extern s32 data_00b01ecb;
extern s32 data_00c179d0;
extern void **data_00c406a0;
extern s32 data_00c40738;
extern s32 func_00379cac;
extern s32 func_00379cb8;

void func_00379994(u8 *arg0, u8 *arg1) {
    struct {
        u8 text[256];
        u8 terminator;
        u8 pad[3];
        s32 info[37];
    } local;
    s32 state;
    s32 mode;
    u32 number;
    u8 *base;
    u8 *node;
    u8 *container;
    s32 *textId;

    state = 0;
    container = *(u8 **)(arg1 + 0x1D4);
    if (container != NULL) {
        state = *(s32 *)(container + 0xD5C);
    }

    base = *(u8 **)(arg0 + 0x4C8);
    mode = func_002e7414(data_00c179d0, arg1[0x1C]);

    container = *(u8 **)(base + 0xF4);
    node = container != NULL ? *(u8 **)(container + 0x1C) : NULL;
    func_00535c80((u32)arg0, (u32)node, (u32 *)1);

    textId = (s32 *)(*(s32 *(**)(void **, s32, s32))(
        (u8 *)*data_00c406a0 + 0x8C
    ))(data_00c406a0, 0x9A, 0x32);
    func_00105320((s32 *)local.text, 0xFF, textId, *(u16 *)(arg1 + 0x35C));
    local.terminator = 0;

    container = *(u8 **)(base + 0xF4);
    node = container != NULL ? *(u8 **)(container + 0x20) : NULL;
    setString_00535ba4((void **)arg0, (s32)node);
    func_00535c80((u32)arg0, (u32)node, (u32 *)1);

    container = *(u8 **)(base + 0xF4);
    node = container != NULL ? *(u8 **)(container + 0xCC) : NULL;
    func_00535c80((u32)arg0, (u32)node, (u32 *)0);

    container = *(u8 **)(base + 0xF4);
    node = container != NULL ? *(u8 **)(container + 0xD0) : NULL;
    func_00535c80((u32)arg0, (u32)node, (u32 *)0);

    textId = (s32 *)(*(s32 *(**)(void **, s32, s32))(
        (u8 *)*data_00c406a0 + 0x8C
    ))(data_00c406a0, 0x9A, 0x33);
    number = *(u32 *)(arg1 + 0x358);
    func_00105320((s32 *)local.text, 0xFF, textId, number);
    local.terminator = 0;

    container = *(u8 **)(base + 0xF4);
    node = container != NULL ? *(u8 **)(container + 0x30) : NULL;
    setString_00535ba4((void **)arg0, (s32)node);
    func_00535c80((u32)arg0, (u32)node, (u32 *)1);

    container = *(u8 **)(base + 0xF4);
    node = container != NULL ? *(u8 **)(container + 0x0C) : NULL;
    if (node != NULL) {
        if (mode == 0) {
            func_00105320((s32 *)local.text, 0x100, &func_00379cb8, number);
        } else {
            func_00105320((s32 *)local.text, 0x100, &func_00379cac, mode + 0xD);
        }

        *(u8 *)(node + 0xE4) = *(u8 *)((u8 *)&data_00b01ecb + 1);
        strlen_00105564((s32 *)local.text);
        func_00323098(node);
    }

    if (state == 0) {
        container = *(u8 **)(base + 0xF4);
        node = container != NULL ? *(u8 **)(container + 0x10) : NULL;
        setString_00535ba4((void **)arg0, (s32)node);
    } else {
        func_00892dc4(data_00c40738, state + 0x3B0);
        textId = (s32 *)(*(s32 *(**)(void **, s32))(
            (u8 *)*data_00c406a0 + 0x8C
        ))(data_00c406a0, 3);

        container = *(u8 **)(base + 0xF4);
        node = container != NULL ? *(u8 **)(container + 0x10) : NULL;
        uIDCommonPauch_setPouchTexture(arg0, base, (s32)node, (s32)textId);
    }

    textId = (s32 *)(*(s32 *(**)(void **, s32, s32))(
        (u8 *)*data_00c406a0 + 0x8C
    ))(data_00c406a0, 0x9A, 0x34);
    func_00105320((s32 *)local.text, 0xFF, textId, *(u32 *)(arg1 + 0x354));
    local.terminator = 0;

    container = *(u8 **)(base + 0xF4);
    node = container != NULL ? *(u8 **)(container + 0x14) : NULL;
    setString_00535ba4((void **)arg0, (s32)node);
    func_00535c80((u32)arg0, (u32)node, (u32 *)1);

    func_005833dc(*(u8 **)(arg1 + 0x1D4), 0, local.info);
    drawNumbers(
        arg0, *(u8 **)(arg1 + 0x1D4), local.info, 0, 0, mode + 0xEC
    );
    func_00536934(
        arg0, *(u8 **)(arg1 + 0x1D4), local.info, 0, 0
    );
}
