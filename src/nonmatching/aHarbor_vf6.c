/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/aHarbor.h"

s32 aAppAreaBase_vf6(u8 *);
s32 func_00256a6c(s32, s32);
s32 func_0029eddc(s32, s32, s32, s32, s32, s32, s32);
s32 func_002a4de0(s32);
s32 func_002e8f80(u8 *, s32);
s32 func_0058f470(u8 *, s32, s32);
s32 func_00590ebc(u8 *);
s32 func_005d5368(u8 *);
s32 func_005eadb8(u8 *);
s32 func_005eeed4(u8 *);
s32 func_00608aec(u8 *, s32, s32);
s32 func_0088a788(s32, s32);
s32 initPlayer(u8 *);
s32 release_00623ec8(s32, s32);
s32 uIDFont_createFont();
extern s32 data_00beb6d0;
extern s32 data_00bff890;
extern u8 *data_00c179d0;
extern s32 data_00c1bc58;
extern u8 *data_00c3b978;
extern s32 data_00c3b9cc;
extern u8 *data_00c406a0;
extern u8 *data_00c406c0;
extern s32 data_00c409d0;

/* name: updateHarbor */
s32 aHarbor_vf6(u8 *arg0) {
    aHarbor *this = (aHarbor *)arg0;
    u32 rno;
    u32 state;
    s32 r;

    func_0058f470(data_00c3b978, 1, 0);
    if (*(u8 *)((u8 *)data_00c179d0 + 0x888) != 0) {
        func_00608aec(data_00c406c0,
            (*(s32 (**)(u8 *, s32, s32))((u8 *)*(void **)((u8 *)data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x3CF),
            1);
    }
    r = aAppAreaBase_vf6(arg0);
    if (r == 0) {
        return r;
    }
    rno = this->base.base.mRno;
    state = (rno & 0xFFFF) >> 8;
    if (state == 0) {
        *(s32 *)((u8 *)data_00c406c0 + 0x14) = 1;
        *(s8 *)((u8 *)data_00c3b978 + 0x28) = 2;
        if (*(s32 *)((u8 *)data_00c406a0 + 0x368) != 0) {
            uIDFont_createFont();
        }
        *(s8 *)((u8 *)data_00c3b978 + 0xBE) = 0;
        *(s8 *)((u8 *)data_00c3b978 + 0x41) = 1;
        func_005d5368(data_00c406c0);
        release_00623ec8(data_00c409d0, 0);
        initPlayer(data_00c406c0);
        func_005eadb8(data_00c406c0);
        this->base.base.mRno = (this->base.base.mRno & ~0xFF00) | (((state + 1) & 0xFF) << 8);
        return 0;
    }
    if (state == 1) {
        if (func_005eeed4(data_00c406c0) != 0) {
            this->base.base.mRno = (this->base.base.mRno & ~0xFF00) | (((state + 1) & 0xFF) << 8);
            if (func_00590ebc(data_00c3b978) != 0) {
                func_002e8f80(data_00c179d0, 0);
            }
        }
        return 0;
    }
    if (state == 2) {
        this->base.base.mRno = (this->base.base.mRno & ~0xFF00) | (((state + 1) & 0xFF) << 8);
        r = 0;
        if (func_0029eddc(data_00c1bc58, 8, 0, 0x1B, 0, 0, 0) != 0) r = 1;
        if (func_0029eddc(data_00c1bc58, 0x19, 0, 0x1B, 0, 0, 0) != 0) r = 1;
        if (func_0029eddc(data_00c1bc58, 0x1E, 0, 0, 1, 0, 0) != 0) r = 1;
        if (func_0029eddc(data_00c1bc58, 3, 0, 0, 0, 0, 0) != 0) r = 1;
        if (r != 0) {
            return 0;
        }
    }
    if (this->base.base.mInit == 0) {
        func_0088a788(data_00beb6d0, 0x1B);
        this->base.base.mInit = 1;
    }
    func_00256a6c(data_00c3b9cc, 0x1B);
    func_002a4de0(data_00bff890);
    return 1;
}
