#include "types.h"
#include "ptr.h"

typedef struct cGUIInst cGUIInst;
typedef struct MtDTI { u8 pad[4]; u32 id; u8 pad8[8]; P(struct MtDTI) parent; } MtDTI;
typedef MtDTI *FnGetDTI(void *self);

/* touch-able GUI object (cGUIInstAnimControl or derived) */
typedef struct TouchObj {
    void *vtbl;
    u8 pad_04[0xF8];
    s32 animId;                 /* 0x0FC */
} TouchObj;

typedef struct Col { u32 r : 8, g : 8, b : 8, a : 8; } Col;
typedef struct ColPair { Col a, b; } ColPair;

typedef struct cTouchManager {
    void *vtbl;
    P(cGUIInst) mpRoot;         /* 0x04 GUI instance whose areas are hit-tested */
    u32 mState;                 /* 0x08 bit0 held on an area, bit1 release anim running, bit2 ?, bit3 new touch, bit5 hit-test mode */
    u32 mOption;                /* 0x0C bit0 no release anim, bit1 no press anim */
    u32 mConfig;                /* 0x10 bit8 ignore lock bit1 unless 0x200, bit10 ignore lock 0x80, bit11 release = cancel */
    s32 f14;
    P(TouchObj) mpFocus;        /* 0x18 object showing the pressed animation */
    s32 f1c;
    s16 mFocusSeq;              /* 0x20 */
    u8 pad_22[2];
    s32 mAreaId;                /* 0x24 area under the finger (-1 none) */
    s16 mReleaseWait;           /* 0x28 frames left in the release animation */
    u8 pad_2A[2];
    s32 f2c;
    ColPair f30, f38;
    u16 f40;
} cTouchManager;

typedef struct sAppPad {
    u8 pad_000[0xD4];
    u32 on;                     /* 0xD4 touch = 0x10000 */
    u32 old;                    /* 0xD8 */
    u32 trg;                    /* 0xDC */
    u8 pad_0E0[0x20];
    u16 touchX;                 /* 0x100 */
    u16 touchY;                 /* 0x102 */
} sAppPad;

typedef struct sID { u8 pad[0x312]; u8 mode; } sID;
typedef struct TouchStat { u8 pad[0xA8]; u8 touchSeen; } TouchStat;
typedef struct GameState { u8 pad[0x4D18]; TouchStat touch; } GameState;
typedef struct Vec4 { f32 x, y, z, w; } Vec4;

extern GameState *data_00c406c0;
extern sID *data_00c406a0;
extern u32 data_00b916c0;          /* input lock flags */
extern sAppPad *data_00c1bcb0;     /* sAppPad::mpInstance */
extern MtDTI cGUIInstAnimControl_DTI;

void release_0051c960(cTouchManager *self);
void *findEntryIndex_00a2dd74(cGUIInst *root, s32 animId);
void cGUIInst_playSequence(void *anim, s32 seq, s32 arg);
void setTargetObject(cTouchManager *self, s32 areaId);
s32 cGUIInst_hitTest(cGUIInst *root, Vec4 *pos, u32 mode, f32 scale);
TouchObj *func_00a2dd50(cGUIInst *root, s32 areaId);

static u32 bit(u32 v, u32 m, u32 s) { return (v & m) >> s; }
static void setPos(Vec4 *v, s32 x, s32 y)
{
    v->x = (f32)x;
    v->y = (f32)y;
    v->z = 0.0f;
    v->w = 0.0f;
}
static u32 touchOn(sAppPad *p) { return (p->on & 0x10000) >> 16; }
static u32 touchOld(sAppPad *p) { return (p->old & 0x10000) >> 16; }
static u32 touchTrg(sAppPad *p) { return (p->trg & 0x10000) >> 16; }

static void stopFocus(cTouchManager *self)
{
    s32 seq = self->mFocusSeq;
    void *a;
    if (self->mpFocus && !(self->mOption & 1) && self->mpRoot
        && (a = findEntryIndex_00a2dd74(self->mpRoot, self->mpFocus->animId)) != 0)
        cGUIInst_playSequence(a, seq, 0);
    self->mpFocus = 0;
}

static void markTouch(s32 mode, TouchStat *gs)
{
    if (mode == 4 && gs->touchSeen < 2)
        gs->touchSeen = 2;
}

static int isAnimControl(TouchObj *o)
{
    MtDTI *d = VCALL(o, 5, FnGetDTI)(o);
    if (d->id == cGUIInstAnimControl_DTI.id)
        return 1;
    for (d = d->parent; d; d = d->parent)
        if (d->id == cGUIInstAnimControl_DTI.id)
            return 1;
    return 0;
}

/* returns 0 idle/locked, 1 nothing, 2 pressed, 3 held, 4 slid off, 5 released (tap), 6 release anim, 7 release anim done */
s32 cTouchManager_update(cTouchManager *self, s32 *outId)
{
    TouchStat *gs = &data_00c406c0->touch;
    s32 mode = data_00c406a0->mode;
    u32 lock, cfg, st;

    if (outId)
        *outId = -1;
    if (!self->mpRoot)
        return 0;
    lock = data_00b916c0;
    if (lock & 1)
        goto cancel;
    if (mode == 4 && (lock & 0x200))
        return 1;
    cfg = self->mConfig;
    if (cfg & 0x100) {
        if (bit(lock, 8, 3) || bit(lock, 4, 2) || (bit(lock, 2, 1) && !bit(cfg, 0x200, 9)) || bit(lock, 0x40, 6))
            goto cancel;
    } else {
        if (bit(lock, 8, 3) || bit(lock, 2, 1) || bit(lock, 4, 2) || bit(lock, 0x10, 4) || bit(lock, 0x40, 6))
            goto cancel;
    }
    if ((bit(lock, 0x80, 7) && !bit(cfg, 0x400, 10)) || bit(lock, 0x100, 8))
        goto cancel;

    if (self->mpFocus && (!(LD(u32, self->mpFocus, 0x70) & 1) || !(LD(u32, self->mpFocus, 0x70) & 8)))
        release_0051c960(self);
    if (!(self->mConfig & 0x100) && (data_00b916c0 & 0x20))
        return 1;

    st = self->mState;
    if (st & 8)
        self->mState = st &= ~8;
    if (st & 2) {
        st &= ~4;
        self->mState = st;
        if (--self->mReleaseWait <= 0) {
            self->mState = st & ~2;
            if (outId)
                *outId = self->mAreaId;
            stopFocus(self);
            return 7;
        }
        if (outId)
            *outId = self->mAreaId;
        markTouch(mode, gs);
        return 6;
    }
    if ((data_00c1bcb0->old & 0x10000) && !(data_00c1bcb0->on & 0x10000)) {
        if (self->mConfig & 0x800) {
            release_0051c960(self);
            return 5;
        }
        self->mState = st & ~1;
        if (st & 1) {
            setTargetObject(self, self->mAreaId);
            if (outId)
                *outId = self->mAreaId;
            markTouch(mode, gs);
            return 5;
        }
        stopFocus(self);
    }
    if (touchOn(data_00c1bcb0)) {
        Vec4 pos;
        s32 hit, cur;
        setPos(&pos, data_00c1bcb0->touchX, data_00c1bcb0->touchY);
        hit = cGUIInst_hitTest(self->mpRoot, &pos, bit(self->mState, 0x20, 5), 1.0f);
        if (touchTrg(data_00c1bcb0)) {
            TouchObj *o;
            if (hit == -1) {
                release_0051c960(self);
                return 1;
            }
            self->mAreaId = hit;
            self->mState |= 1;
            self->mState |= 8;
            if (outId)
                *outId = hit;
            o = func_00a2dd50(self->mpRoot, self->mAreaId);
            if (o && isAnimControl(o) && !(self->mOption & 2)) {
                void *a;
                if (self->mpRoot && (a = findEntryIndex_00a2dd74(self->mpRoot, o->animId)) != 0)
                    cGUIInst_playSequence(a, 1, 0);
                self->mFocusSeq = 0;
                self->mpFocus = o;
            }
            return 2;
        }
        cur = self->mAreaId;
        if (cur != 0 || hit != -1) {
            if (cur != hit) {
                self->mState &= ~1;
                stopFocus(self);
                if (outId)
                    *outId = self->mAreaId;
                markTouch(mode, gs);
                return 4;
            }
            if (outId)
                *outId = cur;
            self->mState |= 1;
            {
                TouchObj *o = self->mpFocus;
                s16 seq = self->mFocusSeq;
                if (o && !(self->mOption & 2)) {
                    void *a;
                    if (self->mpRoot && (a = findEntryIndex_00a2dd74(self->mpRoot, o->animId)) != 0)
                        cGUIInst_playSequence(a, seq + 1, 0);
                    self->mFocusSeq = seq;
                    self->mpFocus = o;
                }
            }
            markTouch(mode, gs);
            return 3;
        }
    }
    return 1;
cancel:
    release_0051c960(self);
    return 0;
}
