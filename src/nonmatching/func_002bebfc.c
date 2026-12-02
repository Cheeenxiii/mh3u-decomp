// uIDStartMenu state 22: the hidden save erase (sub-step +0x208, timer +0x214).
//  0, 2: the two confirmations (Start 54, 55; window +0x25 = 1 "No"); 1, 3: Left/Right (start-menu pad bits 4/8)/A/B on them
//  4, 5: delete the save data (0x2A21C4, then 0x2A1564 until it answers); 6: clear the system data, sGame
//  defaults, option 0x1A from the system settings, option 0x1C = 1 (Don't Use), CPP set inactive, "erased"
//  (Start 56); 7: 2.0 s; 8: A/B or a tap closes; 9 and -1: back to state 8
#include "types.h"

void func_00888db4(u8 *out, u8 *mgr, s32 bank, s32 id, s32 a4, s32 a5, f32 f0, f32 f1);
s32 func_002a21c4(u8 *save, s32 a);
s32 updateState_002a1564(u8 *save);
void func_002a1e4c(u8 *save);
void func_002a26a0(u8 *save);
void func_0058ecf4(u8 *game);
void func_0058ed98(u8 *game, s32 opt, s32 v);
void setActive_00542220(u8 *pad, s32 on);
void uIDStartMenu_initSubObjects(u8 *self);
void uIDStartMenu_checkMakeCharacterParams(u8 *self);
void func_00564810(u8 *unit, s32 a);
void func_004843e4(u8 *unit, s32 a);
void func_00484a40(u8 *unit);
void setWhiteColor(u8 *unit);
s32 uIDStartMenu_setTargetPos(u8 *self);
s32 func_004846cc(u8 *self);
s32 func_0051ca28(void);
s32 func_0051d214(void);
void func_002bfbd8(u8 *self);
void func_002bfb1c(u8 *self);
extern u8 *data_00ca8960;
extern u8 *data_00beb6d0;
extern u8 *data_00c1bcb0;
extern u8 *data_00c1bcc0;
extern u8 *data_00ca87d8;
extern u8 *data_00ca8944;
extern u8 *data_00ca8924;
extern u8 *data_00c3b978;
extern u8 *data_00c406a0;
extern u8 *data_00c40728;

typedef u8 *(*GetMessage)(u8 *mgr, s32 table, s32 index);

#define I32(o) (*(s32 *)(self + (o)))
#define F32(o) (*(f32 *)(self + (o)))
#define UNIT(o) (*(u8 **)(self + 0x17000 + (o)))

typedef union { f32 f; s32 i; } FBits;

static void sound(s32 id) {
    u8 out[8];
    func_00888db4(out, data_00beb6d0, 8, id, 0, 0, 1.0f, 0.0f);
}

static u8 *message(s32 index) {
    u8 *mgr = data_00c406a0;
    return ((GetMessage)(*(u8 ***)mgr)[0x8C / 4])(mgr, 0x6A, index);
}

static void ask(u8 *self, s32 index) {
    u8 *d = data_00c40728 + 0x14;
    if (d) {
        *(u8 **)(d + 0x2C4) = message(index);
        d[0x25] = 1;
        d[0x1E] = 0x31;
    }
}

static void close_window(u8 *self) {
    u8 *d = data_00c40728 + 0x14;
    if (d) {
        *(u8 **)(d + 0x2C4) = 0;
        d[0x1E] = 0;
    }
    if (UNIT(0x128))
        func_00564810(UNIT(0x128), 0);
}

static void to_state_8(u8 *self) {
    I32(0x21C) = 8;
    I32(0x218) = 8;
    I32(0x208) = 0;
    I32(0x20C) = 0;
    F32(0x214) = 0.0f;
}

void func_002bebfc(u8 *self) {
    u8 *d;
    u32 trg;
    s32 r, c, i;
    FBits t;

    switch (I32(0x208)) {
    case 0:
        ask(self, 0x36);
        if (UNIT(0x128))
            func_00564810(UNIT(0x128), 1);
        break;
    case 1:
    case 3:
        d = data_00c40728 + 0x14;
        trg = *(u32 *)(data_00c1bcb0 + 0x34);
        if (trg & 4) {
            sound(2);
            c = (s8)(d[0x25] - 1);
            d[0x25] = c;
            if (c < 0)
                d[0x25] = 1;
            return;
        }
        if (trg & 8) {
            sound(2);
            c = (s8)(d[0x25] + 1);
            d[0x25] = c;
            if (c > 1)
                d[0x25] = 0;
            return;
        }
        if (trg & 0x10) {
            if (d[0x25] == 0) {
                sound(0xD);
                func_002bfbd8(self);
                d = data_00c40728 + 0x14;
                if (d) {
                    *(u8 **)(d + 0x2C4) = 0;
                    d[0x1E] = 0;
                }
                break;
            }
            sound(0xD);
            I32(0x208) = -1;
            return;
        }
        if (trg & 0x20) {
            sound(0xE);
            I32(0x208) = -1;
        }
        return;
    case 2:
        ask(self, 0x37);
        break;
    case 4:
        if (func_002a21c4(data_00c1bcc0, 0) == 0) {
            I32(0x208) = -1;
            return;
        }
        I32(0x208) = I32(0x208) + 1;
        /* fall through */
    case 5:
        r = updateState_002a1564(data_00c1bcc0);
        if (r == -1) {
            I32(0x208) = -1;
            return;
        }
        if (r != 1)
            return;
        break;
    case 6:
        func_002a1e4c(data_00c1bcc0);
        func_002a26a0(data_00c1bcc0);
        func_0058ecf4(data_00c3b978);
        func_0058ed98(data_00c3b978, 0x1A, (*(u32 *)(data_00ca8944 + 0x6BB0) & 0x40) ? 1 : 0);
        func_0058ed98(data_00c3b978, 0x1C, 1);
        data_00c3b978[0x254] = data_00ca8924[0x1C] - 1;
        setActive_00542220(data_00ca8960, 0);
        uIDStartMenu_initSubObjects(self);
        uIDStartMenu_checkMakeCharacterParams(self);
        d = data_00c40728 + 0x14;
        if (!d)
            break;
        *(u8 **)(d + 0x2C4) = message(0x38);
        d[0x25] = 0;
        d[0x1E] = 0x30;
        if (UNIT(0xC0)) {
            func_00564810(UNIT(0xC0), 1);
            func_004843e4(UNIT(0xC0), 3);
        }
        F32(0x214) = 0.0f;
        break;
    case 7:
        F32(0x214) = F32(0x214) + *(f32 *)(data_00ca87d8 + 0x5C) * (1.0f / *(f32 *)(data_00ca87d8 + 0x2C));
        t.f = F32(0x214);
        if (t.i < 0x40000000)
            return;
        func_002bfb1c(self);
        break;
    case 8:
        if (UNIT(0xC0) && func_0051ca28()) {
            r = uIDStartMenu_setTargetPos(self);
            if (r > 0) {
                if (UNIT(0xC0))
                    func_00484a40(UNIT(0xC0));
            } else if (UNIT(0xC0)) {
                setWhiteColor(UNIT(0xC0));
            }
            return;
        }
        if (func_0051d214())
            return;
        if (func_004846cc(self) == 0) {
            if (UNIT(0xC0))
                setWhiteColor(UNIT(0xC0));
            if (!(*(u32 *)(data_00c1bcb0 + 0x34) & 0x30))
                return;
        }
        sound(0xD);
        break;
    case 9:
        close_window(self);
        func_002bfbd8(self);
        for (i = 0; i < 3; i++)
            self[0x2A0 + i] = 0;
        to_state_8(self);
        return;
    case -1:
        func_002a26a0(data_00c1bcc0);
        close_window(self);
        to_state_8(self);
        return;
    default:
        return;
    }
    I32(0x208) = I32(0x208) + 1;
}
