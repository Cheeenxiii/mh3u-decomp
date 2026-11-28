#ifndef MH3U_ENGINE_NDRAW_SCENE_H
#define MH3U_ENGINE_NDRAW_SCENE_H

#include "engine/nDraw/Resource.h"

/* nDraw::Scene: 0x130 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_Scene {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0xC4];
    void * mpDepthStencil; /* 0x0D4 */
    u8 unk_0D8[0x4];
    void * mpStencil; /* 0x0DC */
    u8 unk_0E0[0xC];
    void * mpRTMainTarget; /* 0x0EC */
    void * mpRTPostTarget; /* 0x0F0 */
    void * mpMainTarget; /* 0x0F4 */
    void * mpMainTargetReduction; /* 0x0F8 */
    void * mpPostTarget; /* 0x0FC */
    void * mpLightMask; /* 0x100 */
    void * mpHDRTarget; /* 0x104 */
    void * mpHDRQTarget; /* 0x108 */
    void * mpBlendTarget; /* 0x10C */
    u8 unk_110[0x4];
    void * mpBackFaceDepthStencil; /* 0x114 */
    void * mpAccumulation; /* 0x118 */
    void * mpTempTarget; /* 0x11C */
    u32 mClearColor; /* 0x120 */
    u8 unk_124[0xC];
} nDraw_Scene;
typedef char nDraw_Scene_size_check[sizeof(nDraw_Scene) == 0x130 ? 1 : -1];

#endif
