#include "types.h"
#include "ptr.h"

extern void func_0097cdec();
s32 forEach(s32, void (*)(), s32, s32);
// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState data_00c07838;
extern struct FormatState data_00c09f78;
extern struct FormatState data_00c0c958;
extern struct FormatState data_00c0eac8;
extern struct FormatState data_00c105f8;
extern struct FormatState data_00c12380;
extern struct FormatState data_00c129d8;
extern struct FormatState data_00c13738;
extern struct FormatState data_00c13cb8;
extern struct FormatState data_00c14208;
extern struct FormatState data_00c144b0;
extern struct FormatState data_00c14b50;
extern struct FormatState data_00c169b0;
extern struct FormatState data_00c16d50;
extern struct FormatState data_00c08bd8;
extern struct FormatState data_00c0b4c8;
extern struct FormatState data_00c0da58;
extern struct FormatState data_00c0f830;
extern struct FormatState data_00c115d0;
extern struct FormatState data_00c125f8;
extern struct FormatState data_00c130e8;
extern struct FormatState data_00c13a10;
extern struct FormatState data_00c14698;
extern struct FormatState data_00c15be8;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_00102C24.cpp
void *func_005aed0c(void) { return (void *)0xc16b80; }

s32 func_005aebc0(s32 p) {
    return forEach(p + 0x10, func_0097cdec, 0x10, 3) - 0x10;
}

void func_005aebd4(void) {

}

void func_005aebd8(u8 *arg0) {
    LD(f32, arg0, 0x24) = 0.0f;
    LD(f32, arg0, 0x34) = 0.0f;
}

struct FormatState *func_005aebec(void)
{
    return &data_00c07838;
}

struct FormatState *func_005aebf8(void)
{
    return &data_00c09f78;
}

struct FormatState *func_005aec04(void)
{
    return &data_00c0c958;
}

struct FormatState *func_005aec10(void)
{
    return &data_00c0eac8;
}

struct FormatState *func_005aec1c(void)
{
    return &data_00c105f8;
}

struct FormatState *func_005aec28(void)
{
    return &data_00c12380;
}

struct FormatState *func_005aec34(void)
{
    return &data_00c129d8;
}

struct FormatState *func_005aec40(void)
{
    return &data_00c13738;
}

struct FormatState *func_005aec4c(void)
{
    return &data_00c13cb8;
}

struct FormatState *func_005aec58(void)
{
    return &data_00c14208;
}

struct FormatState *func_005aec64(void)
{
    return &data_00c144b0;
}

struct FormatState *func_005aec70(void)
{
    return &data_00c14b50;
}

struct FormatState *func_005aec7c(void)
{
    return &data_00c169b0;
}

struct FormatState *func_005aec88(void)
{
    return &data_00c16d50;
}

struct FormatState *func_005aec94(void)
{
    return &data_00c08bd8;
}

struct FormatState *func_005aeca0(void)
{
    return &data_00c0b4c8;
}

struct FormatState *func_005aecac(void)
{
    return &data_00c0da58;
}

struct FormatState *func_005aecb8(void)
{
    return &data_00c0f830;
}

struct FormatState *func_005aecc4(void)
{
    return &data_00c115d0;
}

struct FormatState *func_005aecd0(void)
{
    return &data_00c125f8;
}

struct FormatState *func_005aecdc(void)
{
    return &data_00c130e8;
}

struct FormatState *func_005aece8(void)
{
    return &data_00c13a10;
}

struct FormatState *func_005aecf4(void)
{
    return &data_00c14698;
}

struct FormatState *func_005aed00(void)
{
    return &data_00c15be8;
}
