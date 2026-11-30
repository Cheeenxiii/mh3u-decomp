// uIDStartMenu state 8: the Options categories screen (sub-step +0x208)
#include "types.h"

void uIDStartMenu_releaseObjects_002b94a0(u8 *self);
void uIDStartMenu_releaseObjects_002b9014(u8 *self);
void uIDStartMenu_release_002b8c1c(u8 *self);
void uIDStartMenu_hideGameSettings(u8 *self);
void uIDStartMenu_releaseParts(u8 *self);
void func_0047fc34(u8 *self, s32 a);
void func_004843d0(u8 *self, s32 a);
void uIDStartMenu_showCategories(u8 *self);
void uIDStartMenu_selectCategory(u8 *self);
void uIDStartMenu_highlightCategories(u8 *self);
void uIDStartMenu_updateMotion(u8 *self);
void func_003de884(u8 *unit, s32 a);
s32 func_002a137c(u8 *net);
s32 func_002a0f54(u8 *net);
void func_002a26a0(u8 *net);
void uIDStartMenu_killOptionUnits(u8 *self);
void releaseObjects_005271e4(u8 *mgr, s32 a);
void sID_releaseAll(u8 *mgr, s32 a);
void removeEntry_0029ee84(u8 *mgr, s32 id, s32 a);
s32 func_0051ca28(void);
s32 func_0051d214(void);
s32 uIDStartMenu_setTargetPos(u8 *self);
void func_00484a40(u8 *u);
void setWhiteColor(u8 *u);
s32 func_004846cc(u8 *self);
s32 uIDStartMenu_hitTestCategories(u8 *self);
s32 uIDStartMenu_getTouchedCategory(u8 *self);
s32 uIDStartMenu_checkFlag(u8 *self, s32 mask);
s32 uIDStartMenu_checkMakeCharacterParams(u8 *self);
void uIDStartMenu_moveCategoryCursor(u8 *self, s32 dir);
void func_00888db4(u8 *out, u8 *mgr, s32 bank, s32 id, s32 a4, s32 a5, f32 f0, f32 f1);
extern u8 *data_00c1bcc0;
extern u8 *data_00c1bcb0;
extern u8 *data_00beb6d0;
extern u8 *data_00c406a0;
extern u8 *data_00c1bc58;
extern u8 *data_00ca8924;
extern u8 **data_00ca8910;
extern u8 aStartMenu_DTI[];

#define I32(o) (*(s32 *)(self + (o)))
#define UNIT(o) (*(u8 **)(self + 0x17000 + (o)))

static void sound(s32 id) {
    u8 out[8];
    func_00888db4(out, data_00beb6d0, 8, id, 0, 0, 1.0f, 0.0f);
}

/* B, or A on Back */
static void leave(u8 *self) {
    if (uIDStartMenu_checkMakeCharacterParams(self))
        I32(0x208) = 3;
    else
        I32(0x208) = 7;
}

void uIDStartMenu_updateCategories(u8 *self) {
    u8 *net = data_00c1bcc0;
    u32 pad;
    s32 hit, touched, back;

    switch (I32(0x208)) {
    case 0:
        I32(0x208) = 1;
        return;
    case 1:
        uIDStartMenu_releaseObjects_002b94a0(self);
        uIDStartMenu_releaseObjects_002b9014(self);
        uIDStartMenu_release_002b8c1c(self);
        uIDStartMenu_hideGameSettings(self);
        uIDStartMenu_releaseParts(self);
        func_0047fc34(self, 0);
        func_004843d0(self, 0);
        uIDStartMenu_showCategories(self);
        uIDStartMenu_selectCategory(self);
        uIDStartMenu_highlightCategories(self);
        uIDStartMenu_updateMotion(self);
        *(f32 *)(self + 0x214) = 0.0f;
        if (*(u8 *)(self + 0x170A4)) {
            I32(0x208) = 3;
        } else {
            I32(0x208) = 2;
            if (UNIT(0xB0))
                func_003de884(UNIT(0xB0), 1);
        }
        break;
    case 2:
        break;
    case 3:
        if (func_002a137c(net))
            I32(0x208) = 4;
        else
            I32(0x208) = 7;
        return;
    case 4: {
        s32 r = func_002a0f54(net);
        if (r == -2 || r == -1 || r == 1)
            I32(0x208) = 7;
        return;
    }
    case 7:
    case 8:
        func_002a26a0(net);
        if (I32(0x21C) == 7)
            uIDStartMenu_killOptionUnits(self);
        if (*(u8 *)(self + 0x170A4)) {
            s8 lang;
            releaseObjects_005271e4(data_00c406a0, 1);
            sID_releaseAll(data_00c406a0, 1);
            removeEntry_0029ee84(data_00c1bc58, 0xA, -1);
            removeEntry_0029ee84(data_00c1bc58, 0xB, -1);
            lang = (s8)(I32(0x27C) + 1);
            if (lang < 0x15)
                *(s8 *)(data_00ca8924 + 0x1C) = lang;
            *(u8 *)(data_00c406a0 + 0x3B0) = 1;
            (*(void (**)(u8 **, u8 *))(*data_00ca8910 + 0x2C))(data_00ca8910, aStartMenu_DTI);
            *(u8 *)(self + 0x170A4) = 0;
        } else {
            s32 next = I32(0x21C);
            *(f32 *)(self + 0x214) = 0.0f;
            I32(0x208) = 0;
            I32(0x20C) = 0;
            I32(0x218) = next;
        }
        return;
    default:
        return;
    }

    /* case 2 (and 1 falling through): the screen */
    {
        u32 held = *(u32 *)(data_00c1bcb0 + 0x2C);
        if ((held & 0x100) && (held & 0x200) && (held & 0x10000)) {
            f32 t = *(f32 *)(self + 0x14) * 0.5f + *(f32 *)(self + 0x214);
            *(f32 *)(self + 0x214) = t;
            if (*(s32 *)&t >= 0x42B40000) {
                I32(0x21C) = 0x16;
                I32(0x208) = 7;
            }
        } else {
            *(f32 *)(self + 0x214) = 0.0f;
        }
    }
    if (*(f32 *)(self + 0x214) != 0.0f)
        return;
    hit = uIDStartMenu_hitTestCategories(self);
    if (hit >= 0 && hit <= 3) {
        I32(0x248) = hit;
        uIDStartMenu_selectCategory(self);
        uIDStartMenu_highlightCategories(self);
        I32(0x298) = hit;
        return;
    }
    if (hit != -1) {
        I32(0x298) = hit;
        return;
    }
    if (UNIT(0xC0) && func_0051ca28()) {
        if (uIDStartMenu_setTargetPos(self) > 0) {
            if (UNIT(0xC0))
                func_00484a40(UNIT(0xC0));
        } else if (UNIT(0xC0)) {
            setWhiteColor(UNIT(0xC0));
        }
        return;
    }
    if (func_0051d214())
        return;
    back = 0;
    if (func_004846cc(self))
        back = 2;
    else if (UNIT(0xC0))
        setWhiteColor(UNIT(0xC0));
    touched = uIDStartMenu_getTouchedCategory(self);
    pad = *(u32 *)(data_00c1bcb0 + 0x34);
    if ((pad & 0x10) || touched != -1) {
        switch (I32(0x244)) {
        case 0: sound(0xD); I32(0x21C) = 0x12; break;
        case 1: sound(0xD); I32(0x21C) = 0x13; break;
        case 2: sound(0xD); I32(0x21C) = 0x14; break;
        case 3: sound(0xD); I32(0x21C) = 0x15; break;
        case 4:
            sound(0xE);
            I32(0x21C) = 7;
            leave(self);
            return;
        default:
            if (I32(0x21C) == 7) {
                leave(self);
                return;
            }
            break;
        }
        I32(0x208) = 7;
        return;
    }
    if ((pad & 0x20) || back == 2) {
        sound(0xE);
        I32(0x21C) = 7;
        leave(self);
        return;
    }
    if (uIDStartMenu_checkFlag(self, 1)) {
        sound(3);
        uIDStartMenu_moveCategoryCursor(self, -1);
    }
    if (uIDStartMenu_checkFlag(self, 2)) {
        sound(3);
        uIDStartMenu_moveCategoryCursor(self, 1);
    }
    uIDStartMenu_highlightCategories(self);
}
