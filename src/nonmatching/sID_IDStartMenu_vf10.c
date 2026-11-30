// start-menu unit factory: one table entry per case (allocator, constructor, size, layout path, view),
// registration 0x523A44; case 1 = the uIDStartMenu itself, case 2 = the CAPCOM logo (rScheduler)
#include "types.h"

typedef u8 *AllocFn(u32 size, u32 align);
typedef u8 *CtorFn(u8 *p);

u8 *sID_IDStaffroll_startStaffroll(u8 *sid, u8 *unit, u32 a, u32 b, u32 view, u32 owner, u32 fcase,
                                   const char *path);
void setTarget_001f5544(u8 *unit, u8 *sched);
void func_0097e030(u8 *res);
void sUnit_addBottom(u8 *mgr, u32 line, u8 *unit, u32 r3, u32 a, u32 b);
u8 *func_003a2858(u32 size, u32 align);
u8 *func_003a2814(u8 *p);

struct fcase {
    u32 alloc, ctor;
    u16 size;
    u8 view;
    u32 path;
};

static const struct fcase k_cases[31] = {
    {0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0},
    {0x0046B654u, 0x0046B604u, 0x1F0, 1, 0x005233C8u}, /* uIDStartMenuAttention st_attention */
    {0x0045679Cu, 0x00456750u, 0x1F0, 2, 0x00523474u}, /* uIDStartMenuCommonBG lobby_bg */
    {0x004806A0u, 0x00480654u, 0x1F0, 2, 0x00523788u}, /* uIDStartMenuCommonFrame com_frame_lobby_n */
    {0x00484B20u, 0x00484AD4u, 0x1F0, 2, 0x005237A4u}, /* uIDStartMenuCommonReturn cus_but_a */
    {0x0048004Cu, 0x00480000u, 0x1F0, 2, 0x005237A4u}, /* uIDStartMenuCommonEnter cus_but_a */
    {0x003DE99Cu, 0x003DE950u, 0x1F0, 1, 0x005233ECu}, /* uIDStartMenuLogo st_menu_01_eng */
    {0x003F69C0u, 0x003F6974u, 0x1F0, 2, 0x00523410u}, /* uIDStartMenuPress st_menu_02_eng */
    {0x00437CC8u, 0x00437C7Cu, 0x1F0, 2, 0x00523434u}, /* uIDStartMenuNewGame st_menu_03 */
    {0x00456924u, 0x004568D8u, 0x1F0, 2, 0x00523434u}, /* uIDStartMenuContinue st_menu_03 */
    {0x0041C890u, 0x0041C844u, 0x1F0, 2, 0x00523434u}, /* uIDStartMenuOption st_menu_03 */
    {0x00456AC4u, 0x00456A78u, 0x1F0, 2, 0x00523434u}, /* uIDStartMenuDownload st_menu_03 */
    {0x00480840u, 0x004807F4u, 0x1F0, 1, 0x00523454u}, /* uIDStartMenuSelectTitle st_menu_04 */
    {0x003C3C20u, 0x003C3BCCu, 0x1F8, 2, 0x005237C0u}, /* uIDOptPanelMode setting */
    {0x0041C6F0u, 0x0041C6A4u, 0x1F0, 2, 0x005237E0u}, /* uIDOptMenuSoundSet opt_top */
    {0x004555A8u, 0x0045555Cu, 0x1F0, 2, 0x005237E0u}, /* uIDOptMenuPlayingSet opt_top */
    {0x003F6874u, 0x003F6828u, 0x1F0, 2, 0x005237E0u}, /* uIDOptMenuGameSet opt_top */
    {0x00468BF0u, 0x00468BA4u, 0x1F0, 2, 0x005237E0u}, /* uIDOptMenuLanguageSet opt_top */
    {0x003DE848u, 0x003DE7FCu, 0x1F0, 2, 0x00523800u}, /* uIDOptPlayNormal opt_set2 */
    {0x003DE6E0u, 0x003DE694u, 0x1F0, 2, 0x00523800u}, /* uIDOptPlayModest opt_set2 */
    {0x00387410u, 0x003873C0u, 0x1F8, 2, 0x00523820u}, /* uIDOptSoundBGM opt_set1 */
    {0x00303C30u, 0x00303BE4u, 0x1F8, 2, 0x00523820u}, /* uIDOptSoundSE opt_set1 */
    {0x00386FB8u, 0x00386F6Cu, 0x1F8, 2, 0x00523820u}, /* uIDOptGameLoad opt_set1 */
    {0, 0, 0, 0, 0},
    {0x003C378Cu, 0x003C3740u, 0x1F0, 2, 0x00523820u}, /* uIDOptGameExPad opt_set1 */
    {0x00455398u, 0x0045534Cu, 0x1F8, 2, 0x00523820u}, /* uIDOptLanguageSelect opt_set1 */
    {0x003D10BCu, 0x003D1068u, 0x1F8, 2, 0x00523958u}, /* uIDContinuePlate save_d_01 */
    {0x003DE578u, 0x003DE478u, 0xA20, 2, 0x00523978u}, /* uIDMakeCharacter c_make */
    {0x002AD474u, 0x002AD428u, 0x1F0, 1, 0x00523998u}, /* uIDCMakeUpBG c_make_bg */
};

u8 *sID_IDStartMenu_vf10(u8 *self, u32 fcase) {
    u32 owner = *(u32 *)(self + 4);
    u32 a = *(u32 *)(self + 8), b = *(u32 *)(self + 0xC);
    const struct fcase *c;
    u8 *unit, *res;
    if (fcase >= 31)
        return 0;
    if (fcase == 1) {
        unit = ((AllocFn *)0x002C0E34u)(0x17170, 0x10);
        if (unit)
            unit = ((CtorFn *)0x002C0414u)(unit);
        unit = sID_IDStaffroll_startStaffroll(self, unit, a, b, 1, owner, fcase, 0);
        *(u8 **)(self + 0x54) = unit;
        return unit;
    }
    if (fcase == 2) {
        u8 *mgr = *(u8 **)0x00CA8980u;
        res = ((u8 * (*)(u8 *, u32, const char *, u32))(*(u32 **)mgr)[0x30 / 4])(
            mgr, 0x00D8B2E8u, (const char *)0x005233A8u, 1);
        if (!res)
            return 0;
        unit = func_003a2858(0x58, 0x10);
        if (unit)
            unit = func_003a2814(unit);
        setTarget_001f5544(unit, res);
        *(u32 *)(unit + 4) = (*(u32 *)(unit + 4) & ~0x3FF0000u) | 0x10000;
        func_0097e030(res);
        sUnit_addBottom(*(u8 **)0x00CA898Cu, 0x12, unit, 0, a, b);
        *(u8 **)(self + 0x58) = unit;
        return 0;
    }
    c = &k_cases[fcase];
    if (!c->alloc)
        return 0;
    unit = ((AllocFn *)c->alloc)(c->size, 0x10);
    if (unit)
        unit = ((CtorFn *)c->ctor)(unit);
    return sID_IDStaffroll_startStaffroll(self, unit, a, b, c->view, owner, fcase, (const char *)c->path);
}
