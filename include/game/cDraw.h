#ifndef MH3U_GAME_CDRAW_H
#define MH3U_GAME_CDRAW_H

#include "ptr.h"
#include "mt/MtObject.h"

/* Sort key of the next draw commands (cDraw+0x1D0). */
typedef union cDraw_SortKey {
    struct {
        u32 layer : 5; /* cDraw_setLayer */
        u32 priority : 27; /* viewport mPriority */
    } b;
    u32 w;
} cDraw_SortKey;

/* Tag of the current pass (cDraw+0x1D4), set per viewport by sCamera_vf10. */
typedef union cDraw_Tag {
    struct {
        u32 display : 1; /* 0 top, 1 bottom */
        u32 viewport : 5; /* sCamera viewport index: sUnit_vf13 draws the units whose view mask has it */
        u32 jitter : 1; /* 0x40 sub-pixel offset applied */
        u32 rightEye : 1; /* 0x80 a right-eye output follows */
        u32 b8 : 8;
        u32 passMask : 16; /* tested against each unit's pass mask by sUnit_vf13 */
    } b;
    u32 w;
} cDraw_Tag;

typedef struct cDraw_SortEntry {
    u32 order : 27;
    u32 layer : 5;
    P(void) cmd;
} cDraw_SortEntry;

/* Type 10 draw command (0x20 bytes): colour buffer to display buffer transfer, built by
   cDraw_addDisplayOutput. */
typedef struct cDraw_DisplayOutCmd {
    u32 header; /* 0x00 bits 24-27 = 0xA */
    P(void) displayBuffer; /* 0x04 display buffer record (address, format, size) */
    u32 srcSurface; /* 0x08 colour surface of the current render target, or 0 */
    u32 xferA; /* 0x0C f32 bits, transfer parameters of the display */
    u32 xferB; /* 0x10 */
    u8 eye; /* 0x14 1 = right eye */
    u8 unk_15[0xB];
} cDraw_DisplayOutCmd;
typedef char cDraw_DisplayOutCmd_size_check[sizeof(cDraw_DisplayOutCmd) == 0x20 ? 1 : -1];

/* cDraw: 0x6B80 bytes, parent MtObject. Draw command context, embedded in sLtRender at +0x18.
   Fields from cDraw_addDisplayOutput, sUnit_vf13 and sCamera_vf10. */
typedef struct cDraw {
    MtObject base; /* 0x000 */
    u8 unk_004[0x10];
    P(u8) mpCmdCur; /* 0x014 write pointer in the command chunk (0x1000-byte chunks) */
    P(u8) mpCmdEnd; /* 0x018 */
    u8 unk_01C[0x18];
    P(cDraw_SortEntry) mpSortList; /* 0x034 */
    u32 mSortCount; /* 0x038 */
    u8 unk_03C[0xA4];
    f32 mEyeOffset[4]; /* 0x0E0 sCamera mRelativeOffset, w = 0 */
    u8 unk_0F0[0x84];
    u32 mDepthState; /* 0x174 bits 12-19 function, 28 enable, 30 dirty */
    u8 unk_178[0x58];
    cDraw_SortKey mKey; /* 0x1D0 */
    cDraw_Tag mTag; /* 0x1D4 */
    u8 unk_1D8[0x8];
    u32 mOrderBase; /* 0x1E0 */
    u8 unk_1E4[0x699C];
} cDraw;
typedef char cDraw_size_check[sizeof(cDraw) == 0x6B80 ? 1 : -1];
ASSERT_OFFSET(cDraw, mKey, 0x1D0);
ASSERT_OFFSET(cDraw, mTag, 0x1D4);

#endif
