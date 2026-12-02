// nDraw::Texture: store one 2D image (all mip levels) in the texture's storage and fill its PICA words
#include "types.h"

void *memcpy_0010ad38(void *dst, const void *src, u32 n);
u32 func_00507828(u32 vaddr);
void func_00ab6504(u32 unit);
void func_00ab6730(u32 target, u32 name);
void func_00abbf54(u32 target, s32 level, u32 ifmt, u32 w, u32 h, u32 border, u32 fmt, u32 type, const void *data);
void func_00ab7328(u32 target, s32 level, u32 ifmt, u32 w, u32 h, u32 border, u32 size, const void *data);
void getParamValue_00ab908c(u32 target, u32 pname, u32 *out);
u8 *func_0057aac8(u32 size, u32 align);
u8 *initState_0057a974(u8 *req);
s32 splitString(u8 *req, u32 dst, u32 size, u32 align);
void func_0057a8f8(u8 *req, const void *src);
void pushElement_00989bfc(void *queue, u8 *req);
void nDraw_Resource_release(u8 *req);
extern u8 *data_00ca87f8;
extern void *data_00ca8944;
extern u32 data_00b3591c[];

#define W32(p, o) (*(u32 *)((u8 *)(p) + (o)))
#define W8(p, o) (*(u8 *)((u8 *)(p) + (o)))

void func_00575320(u8 *self, s32 level, u32 fmt, u32 type, u32 w, u32 h, u32 size, const void *data)
{
    u32 v;
    if (W8(self, 0x10) == 2) {
        func_00ab6504(0x84C0);
        func_00ab6730(0x8513, 0);
        func_00ab6730(0xDE1, W32(self, 0x2C));
        if (W32(self, 0x30) != 0) {
            W32(data_00ca87f8, 0x18) = W32(self, 0x18);
            W8(data_00ca87f8, 0x20) = 1;
        }
        if (W32(self, 0x24) & 0x2000)
            W8(data_00ca87f8, 0x21) = 1;
        v = W32(self, 0x24) & 0xFF;
        if (v != 0xB && v != 0xC)
            func_00abbf54(W32(self, 0x44) | 0xDE1, level, fmt, w, h, 0, fmt, type, data);
        else
            func_00ab7328(W32(self, 0x44) | 0xDE1, level, fmt, w, h, 0, size, data);
    } else if (W8(self, 0x11) == 2 || W8(self, 0x11) == 3) {
        if (data != 0) {
            u8 *req = func_0057aac8(0x30, 0x10);
            if (req != 0)
                req = initState_0057a974(req);
            if (splitString(req, W32(self, 0x18), size, 0x80) != 0) {
                func_0057a8f8(req, data);
                pushElement_00989bfc(*(void **)data_00ca8944, req);
            }
            if (req != 0)
                nDraw_Resource_release(req);
        }
    } else if (data != 0) {
        memcpy_0010ad38((void *)W32(self, 0x18), data, size);
    }
    W32(self, 0x4C) = ((((W32(self, 0x4C) & ~0x07FF0000u) | ((w << 16) & 0x07FFFFFF)) >> 11) << 11) | (h & 0x7FF);
    v = W32(self, 0x50) & ~0x30u;
    if (fmt == 0x675A)
        v |= 0x20;
    if (fmt == 0x6040)
        v = ((v | 0x100000) & ~0x70000000u) | 0x20000000;
    else
        v = v & ~0x100000u & ~0x70000000u;
    W32(self, 0x50) = v;
    W32(self, 0x58) = data_00b3591c[W32(self, 0x24) & 0xFF];
    W32(self, 0x54) = (W32(self, 0x54) & ~0xF0000u) | ((((W32(self, 0x20) >> 8) & 0xFF) - 1) << 16 & 0xF0000);
    if (W8(self, 0x10) == 2 && W32(self, 0x18) == 0) {
        u32 storage = 0;
        getParamValue_00ab908c(0xDE1, 0x6790, &storage);
        W32(self, 0x18) = storage;
    }
    W32(self, 0x5C) = func_00507828(W32(self, 0x18)) >> 3;
}
