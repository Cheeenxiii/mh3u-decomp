/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "mt/MtFile.h"

s32 getItemCategory_005a9924();

/* name: read */
s32 MtFile_read(u8 *self, s32 buffer, s32 size) {
    s32 result;
    s32 bytes;
    u32 ioResult;
    void *file;

    if ((*(void **)(self + 4)) == NULL) {
        return -0xC;
    }
    if ((*(u8 *)(self + 8)) == 0x12) {
        (*(s32 (**)(u8 *))((u8 *)(*(void **)self) + 0x28))(self);
    }

    result = 0;
    if ((*(u8 *)(self + 0x130)) != 0) {
        bytes = 0;
        file = *(void **)(self + 4);
        ioResult = (u32)(*(s32 (**)(void *, s32, s32))
                         ((u8 *)(*(void **)file) + 8))(
            file, *(s32 *)(self + 0x10), 0);

        if ((*(u32 *)(self + 0x11C)) > 3U) {
            result = -0xC;
        } else {
            result = getItemCategory_005a9924(
                ioResult, *(u32 *)(self + 0x11C));
        }
        if (result != 0) {
            return result;
        }
        *(u8 *)(self + 0x130) = 0U;
    }

    if ((u32)(*(s32 *)(self + 0xC)) <
        (u32)(*(s32 *)(self + 0x10) + size)) {
        size = *(s32 *)(self + 0xC) - *(s32 *)(self + 0x10);
    }

    if ((size != 0) &&
        ((*(s32 (**)(u8 *))((u8 *)(*(void **)self) + 0x40))(self) != 0)) {
        bytes = 0;
        file = *(void **)(self + 4);
        ioResult = (u32)(*(s32 (**)(void *, s32 *, s32, s32))
                         ((u8 *)(*(void **)file) + 0x28))(
            file, &bytes, buffer, size);

        if ((*(u32 *)(self + 0x11C)) > 3U) {
            return -0xC;
        }
        result = getItemCategory_005a9924(
            ioResult, *(u32 *)(self + 0x11C));
        if (result != 0) {
            return result;
        }
        *(s32 *)(self + 0x10) = *(s32 *)(self + 0x10) + bytes;
        result = bytes;
    }

    return result;
}
