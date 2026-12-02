#include "types.h"

/* sLtRender display setup (called once by the constructor): GPU command lists, then the display
 * buffers (nngx framebuffers) of the top screen, its right eye and the bottom screen, 2 or 3 of each.
 * Sizes are portrait: 240 across, 400 (top) or 320 (bottom) along the screen width. */
typedef struct DisplayBuffer { u8 pad[0x20]; } DisplayBuffer;

typedef struct sLtRender {
    u8 pad_0000[0x6B98];
    s32 mListIdx;                 /* 0x6B98 */
    u8 pad_6B9C[0x6BB0 - 0x6B9C];
    u32 mFlags;                   /* 0x6BB0 */
    u32 mFlags2;                  /* 0x6BB4 */
    u8 pad_6BB8[0x6C34 - 0x6BB8];
    DisplayBuffer mTop[3];        /* 0x6C34 */
    DisplayBuffer mTopRight[3];   /* 0x6C94 */
    DisplayBuffer mBottom[3];     /* 0x6CF4 */
    s32 mTopIdx;                  /* 0x6D54 */
    s32 mBottomIdx;               /* 0x6D58 */
    u8 pad_6D5C[0x88EC - 0x6D5C];
    u32 mCmdList[2];              /* 0x88EC */
    u32 mCmdBuf;                  /* 0x88F4 */
    u32 mCmdBufSize;              /* 0x88F8 */
    u32 mPending[4];              /* 0x88FC */
    u32 mVsyncMode;               /* 0x890C */
    u8 mBusy;                     /* 0x8910 */
} sLtRender;

void func_00ac0efc(void *alloc, void *free);
void insertNodesSorted(s32 n, u32 *lists);
void allocMemory_00ac0204(u32 list);
void func_00ac0504(u32 buf, u32 size);
void func_00ac1bdc(s32 a, s32 b);
void func_00ac1ef4(void);
void func_00abad6c(s32 v);
void handleMessage_00ab5cb4(s32 v);
void func_00ac1cb0(s32 v, void *cb);
void createBuffer_0056e3a8(DisplayBuffer *b, s32 w, s32 h, s32 fmt, s32 area, s32 display);
void allocMemory_005703e4(void);
void onMessage_0056e1d4(void);
void func_00989d2c(void);

void func_0098e080(sLtRender *self)
{
    u32 buf;
    s32 i, n, topFmt, bottomFmt, topArea, rightArea, bottomArea;
    u32 f;

    func_00ac0efc(allocMemory_005703e4, onMessage_0056e1d4);
    buf = self->mCmdBuf;
    insertNodesSorted(2, self->mCmdList);
    for (i = 0; i < 2; i++) {
        allocMemory_00ac0204(self->mCmdList[i]);
        func_00ac0504(buf, self->mCmdBufSize);
        func_00ac1bdc(0x200, 0x300);
    }
    allocMemory_00ac0204(self->mCmdList[self->mListIdx]);
    func_00ac1ef4();
    self->mBusy = 0;
    self->mPending[0] = 0;
    self->mPending[1] = 0;
    self->mPending[2] = 0;
    self->mPending[3] = 0;
    f = self->mFlags & ~0x240;
    self->mFlags = f;
    if (f & 2) {
        self->mFlags = f | 0x8000000;
        self->mFlags2 |= 0x8000000;
    }
    self->mFlags2 |= 0x20000000;
    func_00abad6c(0x6789);
    handleMessage_00ab5cb4(0x6780);
    func_00ac1cb0(0x402, func_00989d2c);
    self->mVsyncMode = 2;
    self->mFlags2 |= 0x10000000;

    f = self->mFlags;
    n = (f & 2) ? 3 : 2;
    topFmt = (f & 0x40000) ? 4 : 0x11;
    bottomFmt = (f & 0x80000) ? 4 : 0x11;
    topArea = (f & 0x10000) ? 3 : 1;
    rightArea = topArea;
    bottomArea = (f & 0x20000) ? 2 : 1;
    if (n == 3 && topFmt == 0x11 && rightArea == 3)
        rightArea = 2;
    for (i = 0; i < n; i++) {
        createBuffer_0056e3a8(&self->mTop[i], 240, 400, topFmt, topArea, 0);
        createBuffer_0056e3a8(&self->mTopRight[i], 240, 400, topFmt, rightArea, 1);
        createBuffer_0056e3a8(&self->mBottom[i], 240, 320, bottomFmt, bottomArea, 2);
    }
    self->mTopIdx = 0;
    self->mBottomIdx = 0;
}
