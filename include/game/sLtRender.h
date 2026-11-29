#ifndef MH3U_GAME_SLTRENDER_H
#define MH3U_GAME_SLTRENDER_H

#include "ptr.h"
#include "game/cSystem.h"
#include "game/cDraw.h"
#include "game/LtRenderRecords.h"

/* Display buffer record (0x20 bytes): framebuffer address, format and size of one screen. */
typedef struct sLtRender_DisplayBuffer {
    u8 data[0x20];
} sLtRender_DisplayBuffer;

/* sLtRender: 0x89D0 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others from sLtRender_vf7, the record interpreter and cDraw_addDisplayOutput.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct sLtRender {
    cSystem base; /* 0x000 */
    u8 unk_014[0x4];
    cDraw mDraw; /* 0x018 */
    s32 field_6B98; /* 0x6B98 n=1 */
    s32 field_6B9C; /* 0x6B9C n=2 */
    s32 mSkipFrame; /* 0x6BA0 */
    s32 field_6BA4; /* 0x6BA4 n=1 */
    u32 mDynUsed; /* 0x6BA8 */
    u8 unk_6BAC[0x4];
    s32 renderFlags; /* 0x6BB0 bit 0 wait VSync, 1 triple-buffered displays, 4 transfer flag, 6 stereo 3D,
                        9 skip, 10 render thread, 24 no jitter, 29 applet override; 0x1000000/0x6000000 stereo */
    s32 field_6BB4; /* 0x6BB4 n=1 */
    u8 unk_6BB8[0x4];
    s32 field_6BBC; /* 0x6BBC n=1 */
    P(void) mpLastSortList; /* 0x6BC0 */
    u32 mLastList; /* 0x6BC4 */
    u32 field_6BC8; /* 0x6BC8 */
    P(void) mpVtxBuf[2]; /* 0x6BCC double-buffered dynamic vertex buffers */
    P(void) mpIdxBuf[2]; /* 0x6BD4 */
    u32 mVtxBase; /* 0x6BDC */
    u32 mIdxBase; /* 0x6BE0 */
    u8 unk_6BE4[0x8];
    u32 mVtxUsed; /* 0x6BEC */
    u32 mIdxUsed; /* 0x6BF0 */
    u32 mBufIdx; /* 0x6BF4 */
    u8 unk_6BF8[0x4];
    P(void) field_6BFC; /* 0x6BFC n=2 */
    s32 field_6C00; /* 0x6C00 n=2 */
    u8 unk_6C04[0x4];
    s32 field_6C08; /* 0x6C08 n=1 */
    s32 field_6C0C; /* 0x6C0C n=1 */
    u8 unk_6C10[0x18];
    s32 mScreenWidth; /* 0x6C28 */
    s32 mScreenHeight; /* 0x6C2C */
    P(void) mpTarget; /* 0x6C30 display render target (240x400) */
    sLtRender_DisplayBuffer mTop[3]; /* 0x6C34 */
    sLtRender_DisplayBuffer mTopRight[3]; /* 0x6C94 right eye */
    sLtRender_DisplayBuffer mBottom[3]; /* 0x6CF4 */
    s32 mTopIdx; /* 0x6D54 shown buffer of the top screen (both eyes) */
    s32 mBottomIdx; /* 0x6D58 */
    u8 unk_6D5C[0x4];
    u32 mTopXfer[2]; /* 0x6D60 f32 bits, display transfer parameters */
    u32 mBottomXfer[2]; /* 0x6D68 */
    u8 unk_6D70[0x4];
    u8 mDithering; /* 0x6D74 */
    u8 unk_6D75[0xE3];
    LtRenderCtx mCtx; /* 0x6E58 record interpreter context */
    LtRenderCtx mSavedCtx; /* 0x7BA0 copy taken at the right-eye split */
    u8 mAbort; /* 0x88E8 stop interpreting, resume at the next call */
    u8 mCtxBegun; /* 0x88E9 mCtx initialised for this frame */
    u8 unk_88EA[0x2];
    s32 field_88EC; /* 0x88EC n=1 addr-taken */
    s32 field_88F0; /* 0x88F0 n=1 */
    u8 unk_88F4[0xC];
    s32 field_8900; /* 0x8900 n=1 */
    s32 field_8904; /* 0x8904 n=2 */
    s32 field_8908; /* 0x8908 n=3 */
    s32 field_890C; /* 0x890C n=1 */
    u8 unk_8910[0x4];
    P(void) field_8914; /* 0x8914 n=1 */
    s32 field_8918; /* 0x8918 n=2 */
    u8 unk_891C[0x4];
    P(void) mpFrameBuffer; /* 0x8920 preview framebuffer */
    u32 clearMask; /* 0x8924 ANDed with the mask of clear records */
    u8 unk_8928[0x10];
    u32 mRenderSkipFrame; /* 0x8938 */
    u8 field_893C; /* 0x893C n=2 */
    u8 mActiveDisplay; /* 0x893D */
    u8 field_893E; /* 0x893E n=1 */
    u8 unk_893F[0x1];
    u32 mDisplaySkip; /* 0x8940 */
    u8 unk_8944[0x4];
    s32 field_8948; /* 0x8948 n=1 addr-taken */
    u8 unk_894C[0x74];
    u8 mLock[0x4]; /* 0x89C0 render thread lock */
    u8 unk_89C4[0x4]; /* 0x89C4 sub-object (address taken) */
    u8 field_89C8; /* 0x89C8 n=1 */
    u8 unk_89C9[0x7];
} sLtRender;
typedef char sLtRender_size_check[sizeof(sLtRender) == 0x89D0 ? 1 : -1];
ASSERT_OFFSET(sLtRender, mScreenWidth, 0x6C28);
ASSERT_OFFSET(sLtRender, mTopIdx, 0x6D54);
ASSERT_OFFSET(sLtRender, mDithering, 0x6D74);
ASSERT_OFFSET(sLtRender, mCtx, 0x6E58);
ASSERT_OFFSET(sLtRender, mAbort, 0x88E8);
ASSERT_OFFSET(sLtRender, clearMask, 0x8924);

#endif
