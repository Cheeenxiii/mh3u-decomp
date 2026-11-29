/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyFarmFarm1.h"

s32 func_00105320(void **, s32, s32, s32);
s32 func_00323098(void **, void **, s32);
s32 func_0057ab4c(u32);
void func_0057b7e4(u32);
s32 func_0059dd20(s32 arg1, s32 arg2, s32 arg3);
s32 strlen_00105564(void **);
s32 uDrawIDGUI_setVisible(void **, s32);

extern void **data_00c406a0;
extern s32 data_00c40728;

typedef s32 (*FormatNumberFunc)(s32, s32, s32, s32);

/* name: updateFarmInfo */
void func_0039d6e8(uIDLobbyFarmFarm1 *this, u8 *arg1, u8 *arg2) {
    u8 *self;
    u8 *entry;
    s16 index;
    u16 id1;
    u16 id2;
    u8 buffer[0x20];
    void **obj;
    void **text;
    s32 length;
    s32 formatted;
    s32 resource;

    if (arg1 == NULL || arg2 == NULL) {
        return;
    }

    self = (u8 *)this;
    index = *(s16 *)(self + 0xC4E);
    if ((u32)index >= 8U) {
        return;
    }

    entry = arg1 + index * 4 + 0x278;
    id1 = *(u16 *)(arg2 + 4);
    id2 = *(u16 *)(arg2 + 6);
    if (id1 == 0 || id2 == 0) {
        return;
    }

    obj = *(void ***)(self + 0xC28);
    if (obj != NULL) {
        if (*(u8 *)(arg2 + 0x11) != 0) {
            text = ((void **(*)(u32))func_0057b7e4)(*(u16 *)entry);
            obj = *(void ***)(self + 0xC28);
            if (text != NULL) {
                length = strlen_00105564(text);
                func_00323098(obj, text, length);
            } else {
                (*(s32 (**)(void **))((u8 *)*obj + 0x5C))(obj);
            }
        } else {
            text = (*(void **(**)(void **, s32, s32))
                    ((u8 *)*data_00c406a0 + 0x8C))(
                        *data_00c406a0, 3, 0x177);
            if (text != NULL) {
                length = strlen_00105564(text);
                func_00323098(obj, text, length);
            } else {
                (*(s32 (**)(void **))((u8 *)*obj + 0x5C))(obj);
            }
        }

        uDrawIDGUI_setVisible(*(void ***)(self + 0xC28), 1);
    }

    obj = *(void ***)(self + 0xC2C);
    if (obj != NULL) {
        if (*(u8 *)(arg2 + 0x11) != 0) {
            func_0057ab4c(*(u16 *)entry);
            formatted = ((FormatNumberFunc)func_0059dd20)(
                data_00c40728, *(u16 *)entry,
                *(u32 *)(arg1 + 0x1D8), *(u32 *)(arg1 + 0x1DC));
            resource = (*(s32 (**)(void **, s32, s32))
                        ((u8 *)*data_00c406a0 + 0x8C))(
                            *data_00c406a0, 0x9B, 0x15);
            func_00105320((void **)buffer, 0x20, resource, formatted);
            obj = *(void ***)(self + 0xC2C);
            length = strlen_00105564((void **)buffer);
            func_00323098(obj, (void **)buffer, length);
        } else {
            (*(s32 (**)(void **))((u8 *)*obj + 0x5C))(obj);
        }

        uDrawIDGUI_setVisible(*(void ***)(self + 0xC2C), 1);
    }

    obj = *(void ***)(self + 0xC30);
    if (obj != NULL) {
        text = ((void **(*)(u32))func_0057b7e4)(id1);
        if (text != NULL) {
            length = strlen_00105564(text);
            func_00323098(obj, text, length);
        } else {
            (*(s32 (**)(void **))((u8 *)*obj + 0x5C))(obj);
        }

        uDrawIDGUI_setVisible(*(void ***)(self + 0xC30), 1);
    }

    obj = *(void ***)(self + 0xC34);
    if (obj != NULL) {
        func_0057ab4c(id1);
        formatted = ((FormatNumberFunc)func_0059dd20)(
            data_00c40728, id1,
            *(u32 *)(arg1 + 0x1D8), *(u32 *)(arg1 + 0x1DC));
        resource = (*(s32 (**)(void **, s32, s32))
                    ((u8 *)*data_00c406a0 + 0x8C))(
                        *data_00c406a0, 0x9B, 0x16);
        func_00105320((void **)buffer, 0x20, resource, formatted);
        obj = *(void ***)(self + 0xC34);
        length = strlen_00105564((void **)buffer);
        func_00323098(obj, (void **)buffer, length);
        uDrawIDGUI_setVisible(*(void ***)(self + 0xC34), 1);
    }

    obj = *(void ***)(self + 0xC38);
    if (obj != NULL) {
        text = ((void **(*)(u32))func_0057b7e4)(id2);
        if (text != NULL) {
            length = strlen_00105564(text);
            func_00323098(obj, text, length);
        } else {
            (*(s32 (**)(void **))((u8 *)*obj + 0x5C))(obj);
        }

        uDrawIDGUI_setVisible(*(void ***)(self + 0xC38), 1);
    }

    obj = *(void ***)(self + 0xC3C);
    if (obj != NULL) {
        func_0057ab4c(id2);
        formatted = ((FormatNumberFunc)func_0059dd20)(
            data_00c40728, id2,
            *(u32 *)(arg1 + 0x1D8), *(u32 *)(arg1 + 0x1DC));
        resource = (*(s32 (**)(void **, s32, s32))
                    ((u8 *)*data_00c406a0 + 0x8C))(
                        *data_00c406a0, 0x9B, 0x17);
        func_00105320((void **)buffer, 0x20, resource, formatted);
        obj = *(void ***)(self + 0xC3C);
        length = strlen_00105564((void **)buffer);
        func_00323098(obj, (void **)buffer, length);
        uDrawIDGUI_setVisible(*(void ***)(self + 0xC3C), 1);
    }
}
