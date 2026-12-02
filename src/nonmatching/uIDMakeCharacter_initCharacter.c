#include "types.h"

/* uIDMakeCharacter: start of the character screens. Camera view 2 copied into the current eye
 * (+0x620) / target (+0x640) and into the scene camera (data_00c3b9cc +0x14: eye +0x40, target +0x60,
 * far 10000, near 1, fov 50); model turn angle (+0x664 and the model's +0x118) = 0 */
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Cam { u8 pad[0x30]; f32 mFar; f32 mNear; u8 pad2[4]; f32 mFov; Vec4 mEye; u8 pad3[0x10]; Vec4 mTarget;
                     u8 pad4[0x60]; f32 mD0; } Cam;
typedef struct CamMgr { u8 pad[0x14]; Cam *mCam; } CamMgr;
extern CamMgr *data_00c3b9cc;
typedef struct Model { u8 pad[0x118]; s32 mAngle; } Model;
typedef struct Player { u8 pad[0xD5C]; Model *mModel; } Player;
typedef struct uIDMakeCharacter {
    u8 pad[0x620]; Vec4 mCurEye; Vec4 mEye; Vec4 mCurTarget; Vec4 mTarget; u8 pad2[4]; s32 mAngle;
    u8 pad3[0xA04 - 0x668]; Player *mPlayer;
} uIDMakeCharacter;
void uIDMakeCharacter_setCharacterParam(uIDMakeCharacter *self, u32 index);

void uIDMakeCharacter_initCharacter(uIDMakeCharacter *self)
{
    Cam *cam;
    Player *pl;
    uIDMakeCharacter_setCharacterParam(self, 2);
    self->mCurEye.x = self->mEye.x;
    self->mCurEye.y = self->mEye.y;
    self->mCurEye.z = self->mEye.z;
    self->mCurEye.w = 0.0f;
    self->mCurTarget.x = self->mTarget.x;
    self->mCurTarget.y = self->mTarget.y;
    self->mCurTarget.z = self->mTarget.z;
    self->mCurTarget.w = 0.0f;
    cam = data_00c3b9cc->mCam;
    if (cam != 0) {
        cam->mEye.x = self->mCurEye.x;
        cam->mEye.y = self->mCurEye.y;
        cam->mEye.z = self->mCurEye.z;
        cam->mEye.w = 0.0f;
        cam->mTarget.x = self->mCurTarget.x;
        cam->mTarget.y = self->mCurTarget.y;
        cam->mTarget.z = self->mCurTarget.z;
        cam->mTarget.w = 0.0f;
        cam->mD0 = 0.0f;
        cam->mNear = 1.0f;
        cam->mFar = 10000.0f;
        cam->mFov = 50.0f;
    }
    pl = self->mPlayer;
    self->mAngle = 0;
    if (pl != 0 && pl->mModel != 0)
        pl->mModel->mAngle = 0;
}
