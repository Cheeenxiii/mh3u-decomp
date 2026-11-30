// uIDStartMenuCommonFrame: show help code `code` in the frame's message box (Start table 0x6A).
#include "types.h"

void MtString_dtor(u8 **self);
void func_003ae1e0(u8 *inst, const char *text, s32 len);
void func_00524554(void *msg, u8 *inst, s32 a2, s32 a3, s32 *size, s32 a5, s32 a6, f32 x, f32 y);
void func_00535f7c(u8 *self, u8 *inst, s32 visible);
s32 increment(volatile s32 *p);
char *strcpy_00102d60(char *dst, const char *src);
u32 strlen_00105564(const char *s);
extern void **data_00c406a0;
extern void **data_00ca8780;
extern s32 func_004804f8; /* the empty string after the function */

static s32 help_index(s32 code) {
    if (code >= 0 && code <= 39)
        return code;
    if (code >= 53 && code <= 61)
        return code;
    switch (code) {
    case 62:
        return 86;
    case 63:
        return 110;
    case 64:
        return 111;
    case 65:
        return 112;
    }
    return -1;
}

void uIDStartMenuCommonFrame_setHelp(u8 *self, s32 code) {
    u8 *root = *(u8 **)(self + 0xF8);
    u8 *inst;
    s32 base;
    const char *text;
    u8 *str, *tmp;
    s32 size[2];
    u32 len;

    if (root == NULL || (inst = *(u8 **)(root + 0x20)) == NULL)
        return;
    base = help_index(code);
    if (base == -1) {
        func_00535f7c(self, inst, 0);
        return;
    }
    str = NULL;
    text = (*(const char *(**)(void **, s32, s32))((u8 *)*data_00c406a0 + 0x8C))(data_00c406a0, 0x6A,
                                                                                  base + 4);
    if (text != NULL && (len = strlen_00105564(text)) != 0) {
        tmp = (*(u8 * (**)(void **, s32, s32))((u8 *)*data_00ca8780 + 0x20))(data_00ca8780, len + 0xC, 0x10);
        *(u32 *)(tmp + 4) = len;
        *(s32 *)(tmp + 0) = 1;
        strcpy_00102d60((char *)(tmp + 8), text);
    } else {
        tmp = NULL;
    }
    if (str != tmp) {
        MtString_dtor(&str);
        str = tmp;
        if (tmp != NULL)
            increment((volatile s32 *)tmp);
    }
    MtString_dtor(&tmp);
    *(s32 *)(inst + 0xF0) = 0;
    size[0] = 0xE;
    size[1] = 0xE;
    func_00524554(data_00c406a0, inst, 2, 1, size, 1, 0, 244.0f, 44.0f);
    if (str != NULL)
        func_003ae1e0(inst, (const char *)(str + 8), *(s32 *)(str + 4));
    else
        func_003ae1e0(inst, (const char *)&func_004804f8, 0);
    func_00535f7c(self, inst, 1);
    *(s16 *)(inst + 0x78) = 2;
    MtString_dtor(&str);
}
