/* Layouts of data tables, applied by address in data_types.tsv (tools/datagen.py).
 * Restricted C: one field per line, leaf types u8 s8 u16 s16 u32 s32 f32 ptr char, x8/x16/x32
 * for fields whose size is known but not their type, pad8 for zero padding; no implicit padding.
 * The evidence for each layout is noted above it (generated layouts: one line per struct). */

/* Shift-JIS <-> Unicode table (func_0097aba8, func_0097ade0: stride 16, count 0x1F2B; ldrb +0/+1,
 * ldr +8 = length of the UTF-8 sequence at +4; +2 is the code point of that sequence) */
typedef struct SjisUnicodeMap {
    u8 sjis_hi;
    u8 sjis_lo;
    u16 ucs2;
    char utf8[4];
    u32 utf8_len;
    x32 f0C;
} SjisUnicodeMap;

/* Text: NUL-terminated strings packed byte after byte (emitted as one char array) */
typedef struct Text {
    char c;
} Text;

/* Opaque binary blob (bytes), emitted as an array of bytes */
typedef struct Bytes {
    u8 b;
} Bytes;

/* ---- inferred by scripts (see data_types.tsv) ---- */

/* code: fields at fixed offsets (func_00a89de0) */
typedef struct Glob_00B002C0 {
    u32 u00;
} Glob_00B002C0;

/* code: fields at fixed offsets (func_00a89de0) */
typedef struct Glob_00B0033C {
    u32 u00;
} Glob_00B0033C;

/* code: fields at fixed offsets (func_00a89de0) */
typedef struct Glob_00B00390 {
    u32 u00;
} Glob_00B00390;

/* code: fields at fixed offsets (func_00a89de0) */
typedef struct Glob_00B003E4 {
    u32 u00;
} Glob_00B003E4;

/* code: fields at fixed offsets (func_00a89de0) */
typedef struct Glob_00B00450 {
    u32 u00;
} Glob_00B00450;

/* code: fields at fixed offsets (func_00a89de0) */
typedef struct Glob_00B00694 {
    u32 u00;
} Glob_00B00694;

/* code: stride 16 from func_005ad790, func_005ae408, searchItemData; 38 records to the next reference */
typedef struct Rec_00B00698 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Rec_00B00698;

/* periodic: 12 records of 16 bytes, columns IIHI */
typedef struct Rec_00B00900 {
    s32 i00;
    s32 i04;
    x32 x08;
    s32 i0C;
} Rec_00B00900;

/* code: stride 4 from func_005ae1a4, searchItemData; 21 records to the next reference */
typedef struct Rec_00B009C8 {
    u16 u00;
    u16 u02;
} Rec_00B009C8;

/* code: fields at fixed offsets (convertButtonBits) */
typedef struct Glob_00B00A50 {
    u32 u00;
} Glob_00B00A50;

/* periodic: 12 records of 8 bytes, columns IJ */
typedef struct Rec_00B00CEC {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00B00CEC;

/* code: fields at fixed offsets (func_001b1220, func_001b19a4, func_00a63c20) */
typedef struct Glob_00B00D8C {
    u32 u00;
} Glob_00B00D8C;

/* code: fields at fixed offsets (func_00165704, func_0016588c, func_00a6aec0) */
typedef struct Glob_00B00D94 {
    u32 u00;
} Glob_00B00D94;

/* code: fields at fixed offsets (func_00165704, func_0016588c, func_00a63aa4) */
typedef struct Glob_00B00D98 {
    u32 u00;
} Glob_00B00D98;

/* code: fields at fixed offsets (func_00165704, func_0016588c, func_00a7646c) */
typedef struct Glob_00B00D9C {
    u32 u00;
} Glob_00B00D9C;

/* code: fields at fixed offsets (func_00165704, func_0016588c, uEffect055M_setupEffect) */
typedef struct Glob_00B00DA0 {
    u32 u00;
} Glob_00B00DA0;

/* code: fields at fixed offsets (func_00165704, func_001b6cd4) */
typedef struct Glob_00B00DA4 {
    u32 u00;
} Glob_00B00DA4;

/* code: fields at fixed offsets (uEffect049_vf6) */
typedef struct Glob_00B00DA8 {
    u32 u00;
} Glob_00B00DA8;

/* code: fields at fixed offsets (func_0016588c, func_00a6378c, func_00a65d48) */
typedef struct Glob_00B00DAC {
    u32 u00;
} Glob_00B00DAC;

/* code: fields at fixed offsets (func_0016588c, func_00a63aa4, func_00a6f38c) */
typedef struct Glob_00B00DB0 {
    u32 u00;
} Glob_00B00DB0;

/* code: fields at fixed offsets (func_0016588c, func_00a653d8, func_00a65b40) */
typedef struct Glob_00B00DB4 {
    u32 u00;
} Glob_00B00DB4;

/* code: fields at fixed offsets (func_0016588c, uShell023_vf6, uShell028_vf6) */
typedef struct Glob_00B00DB8 {
    u32 u00;
} Glob_00B00DB8;

/* code: fields at fixed offsets (func_0016588c, func_00a6378c) */
typedef struct Glob_00B00DBC {
    u32 u00;
} Glob_00B00DBC;

/* code: fields at fixed offsets (func_0016588c, func_009c4074) */
typedef struct Glob_00B00DC0 {
    u32 u00;
} Glob_00B00DC0;

/* code: fields at fixed offsets (func_0016588c, func_009c4074, func_00a6378c) */
typedef struct Glob_00B00DC4 {
    u32 u00;
} Glob_00B00DC4;

/* code: fields at fixed offsets (func_0016588c, uEffect021_vf6) */
typedef struct Glob_00B00DC8 {
    u32 u00;
} Glob_00B00DC8;

/* code: fields at fixed offsets (func_0016588c, func_00a6378c, func_00a65d48) */
typedef struct Glob_00B00DCC {
    u32 u00;
} Glob_00B00DCC;

/* code: fields at fixed offsets (func_0016588c, func_00a64e44) */
typedef struct Glob_00B00DD0 {
    u32 u00;
} Glob_00B00DD0;

/* code: fields at fixed offsets (func_00a64e44) */
typedef struct Glob_00B00DD4 {
    u32 u00;
} Glob_00B00DD4;

/* code: fields at fixed offsets (func_00a64e44) */
typedef struct Glob_00B00DD8 {
    u32 u00;
} Glob_00B00DD8;

/* code: fields at fixed offsets (func_00a64e44) */
typedef struct Glob_00B00DDC {
    u32 u00;
} Glob_00B00DDC;

/* code: fields at fixed offsets (func_00a64e44) */
typedef struct Glob_00B00DE0 {
    u32 u00;
} Glob_00B00DE0;

/* code: fields at fixed offsets (func_0016588c, func_009d3c28, uEffect015_vf6) */
typedef struct Glob_00B00DE4 {
    u32 u00;
} Glob_00B00DE4;

/* code: fields at fixed offsets (func_0016588c, uEffect034_vf6) */
typedef struct Glob_00B00DE8 {
    u32 u00;
} Glob_00B00DE8;

/* code: fields at fixed offsets (func_0016588c, uEffect034_vf6) */
typedef struct Glob_00B00DEC {
    u32 u00;
} Glob_00B00DEC;

/* code: fields at fixed offsets (func_0016588c, func_00a74a38, uEffect048_vf6) */
typedef struct Glob_00B00DF0 {
    u32 u00;
} Glob_00B00DF0;

/* code: fields at fixed offsets (func_0016588c, func_00a74a38) */
typedef struct Glob_00B00DF4 {
    u32 u00;
} Glob_00B00DF4;

/* code: fields at fixed offsets (func_0016588c, func_009d3c28, func_009d4a6c) */
typedef struct Glob_00B00DF8 {
    u32 u00;
} Glob_00B00DF8;

/* code: fields at fixed offsets (func_0016588c, func_00a64e44, func_00a65d48) */
typedef struct Glob_00B00DFC {
    u32 u00;
} Glob_00B00DFC;

/* code: fields at fixed offsets (func_0016588c, func_009d3c28, uShell022_vf6) */
typedef struct Glob_00B00E00 {
    u32 u00;
} Glob_00B00E00;

/* code: fields at fixed offsets (func_0016588c, func_00a65578, func_00a74a38) */
typedef struct Glob_00B00E04 {
    u32 u00;
} Glob_00B00E04;

/* code: fields at fixed offsets (func_0016588c, func_00a74958, func_00a74a38) */
typedef struct Glob_00B00E08 {
    u32 u00;
} Glob_00B00E08;

/* code: fields at fixed offsets (func_0016588c, func_00a74a38, uFakeLight_vf6) */
typedef struct Glob_00B00E0C {
    u32 u00;
} Glob_00B00E0C;

/* code: fields at fixed offsets (func_0016588c, func_00a6aec0) */
typedef struct Glob_00B00E10 {
    u32 u00;
} Glob_00B00E10;

/* code: fields at fixed offsets (func_0016588c, uEffect050_vf6) */
typedef struct Glob_00B00E14 {
    u32 u00;
} Glob_00B00E14;

/* code: fields at fixed offsets (func_0016588c, func_009c4074, func_00a74a38) */
typedef struct Glob_00B00E18 {
    u32 u00;
} Glob_00B00E18;

/* code: fields at fixed offsets (func_0016588c, func_00a6f1c0) */
typedef struct Glob_00B00E1C {
    u32 u00;
} Glob_00B00E1C;

/* code: fields at fixed offsets (func_0016588c, func_00a6f1c0) */
typedef struct Glob_00B00E20 {
    u32 u00;
} Glob_00B00E20;

/* code: fields at fixed offsets (func_0016588c, uEffect013M_vf9) */
typedef struct Glob_00B00E24 {
    u32 u00;
} Glob_00B00E24;

/* code: fields at fixed offsets (func_0016588c, func_00a74a38) */
typedef struct Glob_00B00E28 {
    u32 u00;
} Glob_00B00E28;

/* code: fields at fixed offsets (func_0016588c, uShell015_vf6) */
typedef struct Glob_00B00E2C {
    u32 u00;
} Glob_00B00E2C;

/* code: fields at fixed offsets (func_0016588c, func_00a71aac, uShell025_vf6) */
typedef struct Glob_00B00E30 {
    u32 u00;
} Glob_00B00E30;

/* code: fields at fixed offsets (func_0016588c, func_00a71aac) */
typedef struct Glob_00B00E34 {
    u32 u00;
} Glob_00B00E34;

/* code: fields at fixed offsets (func_00a8f4e8, uEffect061_vf6, uShell025_vf6) */
typedef struct Glob_00B00E38 {
    u32 u00;
} Glob_00B00E38;

/* code: fields at fixed offsets (func_00a8f4e8, uEffect061_vf6) */
typedef struct Glob_00B00E3C {
    u32 u00;
} Glob_00B00E3C;

/* code: fields at fixed offsets (func_00a8f4e8, uShell025_vf6) */
typedef struct Glob_00B00E40 {
    u32 u00;
} Glob_00B00E40;

/* code: fields at fixed offsets (func_00a8f4e8, uShell025_vf6) */
typedef struct Glob_00B00E44 {
    u32 u00;
} Glob_00B00E44;

/* code: fields at fixed offsets (func_00a8f4e8, uEffect060_vf6) */
typedef struct Glob_00B00E48 {
    u32 u00;
} Glob_00B00E48;

/* code: fields at fixed offsets (func_009d3c28, func_009d4a6c, func_00a64e44) */
typedef struct Glob_00B00E4C {
    u32 u00;
} Glob_00B00E4C;

/* code: fields at fixed offsets (func_00a63c20, uEm007_vf45) */
typedef struct Glob_00B00E50 {
    u32 u00;
} Glob_00B00E50;

/* code: fields at fixed offsets (func_00a63c20, uEm015_update) */
typedef struct Glob_00B00E54 {
    u32 u00;
} Glob_00B00E54;

/* code: fields at fixed offsets (func_00a74a38, uEm015_update) */
typedef struct Glob_00B00E58 {
    u32 u00;
} Glob_00B00E58;

/* code: fields at fixed offsets (func_00a63c20, uEm017_vf45) */
typedef struct Glob_00B00E5C {
    u32 u00;
} Glob_00B00E5C;

/* code: fields at fixed offsets (func_00a63c20, uEm017_vf45) */
typedef struct Glob_00B00E60 {
    u32 u00;
} Glob_00B00E60;

/* code: fields at fixed offsets (func_00a71aac, uEm018_vf45) */
typedef struct Glob_00B00E64 {
    u32 u00;
} Glob_00B00E64;

/* code: fields at fixed offsets (func_00a65994) */
typedef struct Glob_00B00E68 {
    f32 f00;
} Glob_00B00E68;

/* code: fields at fixed offsets (func_00746fd8, func_00a65994) */
typedef struct Glob_00B00E6C {
    u32 u00;
} Glob_00B00E6C;

/* code: fields at fixed offsets (uEm025_vf45, uShell014_vf6) */
typedef struct Glob_00B00E70 {
    u32 u00;
} Glob_00B00E70;

/* code: fields at fixed offsets (func_00a74a38, uEm025_vf45) */
typedef struct Glob_00B00E74 {
    u32 u00;
} Glob_00B00E74;

/* code: fields at fixed offsets (func_00a65994, loadItemTable) */
typedef struct Glob_00B00E78 {
    u32 u00;
} Glob_00B00E78;

/* code: fields at fixed offsets (func_00a65994, uEm066_vf45) */
typedef struct Glob_00B00E7C {
    u32 u00;
} Glob_00B00E7C;

/* code: fields at fixed offsets (func_009e30cc, func_00a65994, uEm066_vf45) */
typedef struct Glob_00B00E80 {
    u32 u00;
} Glob_00B00E80;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B00E84 {
    u32 u00;
} Glob_00B00E84;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B00E88 {
    u32 u00;
} Glob_00B00E88;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B00E8C {
    u32 u00;
} Glob_00B00E8C;

/* code: fields at fixed offsets (func_00a63c20, uEm015_update) */
typedef struct Glob_00B00E90 {
    u32 u00;
} Glob_00B00E90;

/* code: fields at fixed offsets (func_001d49e0, func_001d4c18, func_001da87c) */
typedef struct Glob_00B00E94 {
    u32 u00;
} Glob_00B00E94;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00B00E98 {
    u32 u00;
} Glob_00B00E98;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00B00E9C {
    u32 u00;
} Glob_00B00E9C;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00B00EA0 {
    u32 u00;
} Glob_00B00EA0;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00B00EA4 {
    u32 u00;
} Glob_00B00EA4;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00B00EA8 {
    u32 u00;
} Glob_00B00EA8;

/* code: fields at fixed offsets (initDefaultParams, uEffect006_vf6) */
typedef struct Glob_00B00EAC {
    u32 u00;
} Glob_00B00EAC;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00B00EB0 {
    u32 u00;
} Glob_00B00EB0;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00B00EB4 {
    u32 u00;
} Glob_00B00EB4;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00EBC {
    u32 u00;
} Glob_00B00EBC;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00EC0 {
    u32 u00;
} Glob_00B00EC0;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00EC4 {
    u32 u00;
} Glob_00B00EC4;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00EC8 {
    u32 u00;
} Glob_00B00EC8;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00ED0 {
    u32 u00;
} Glob_00B00ED0;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00ED8 {
    u32 u00;
} Glob_00B00ED8;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00EDC {
    u32 u00;
} Glob_00B00EDC;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00EE0 {
    u32 u00;
} Glob_00B00EE0;

/* code: fields at fixed offsets (func_009c37e4) */
typedef struct Glob_00B00EF8 {
    u32 u00;
} Glob_00B00EF8;

/* code: fields at fixed offsets (uEffect023_vf6) */
typedef struct Glob_00B00F04 {
    u32 u00;
} Glob_00B00F04;

/* code: fields at fixed offsets (uEffect024_vf6) */
typedef struct Glob_00B00F2C {
    u32 u00;
} Glob_00B00F2C;

/* code: fields at fixed offsets (uEffect030_vf6) */
typedef struct Glob_00B00F30 {
    u32 u00;
} Glob_00B00F30;

/* code: fields at fixed offsets (uEffect036_vf6) */
typedef struct Glob_00B00F34 {
    u32 u00;
} Glob_00B00F34;

/* code: fields at fixed offsets (uEffect036_vf6) */
typedef struct Glob_00B00F38 {
    u32 u00;
} Glob_00B00F38;

/* code: fields at fixed offsets (uEffect036_vf6) */
typedef struct Glob_00B00F3C {
    u32 u00;
} Glob_00B00F3C;

/* code: fields at fixed offsets (uEffect052_vf6) */
typedef struct Glob_00B00F40 {
    u32 u00;
} Glob_00B00F40;

/* code: fields at fixed offsets (uEffect054_vf6) */
typedef struct Glob_00B00F44 {
    u32 u00;
} Glob_00B00F44;

/* code: fields at fixed offsets (uEffect063_vf6) */
typedef struct Glob_00B00F48 {
    u32 u00;
} Glob_00B00F48;

/* code: fields at fixed offsets (func_00a65b40, uShell015_vf6) */
typedef struct Glob_00B00F4C {
    u32 u00;
} Glob_00B00F4C;

/* code: fields at fixed offsets (uShell015_vf6, uShell017_vf6) */
typedef struct Glob_00B00F50 {
    u32 u00;
} Glob_00B00F50;

/* code: fields at fixed offsets (func_00a65b40) */
typedef struct Glob_00B00F54 {
    u32 u00;
} Glob_00B00F54;

/* code: fields at fixed offsets (uEffect053_vf6) */
typedef struct Glob_00B00F5C {
    u32 u00;
} Glob_00B00F5C;

/* code: fields at fixed offsets (uShell015_vf6) */
typedef struct Glob_00B00F78 {
    u32 u00;
} Glob_00B00F78;

/* code: fields at fixed offsets (uEffect064_vf6) */
typedef struct Glob_00B00F90 {
    u32 u00;
} Glob_00B00F90;

/* code: fields at fixed offsets (uEffect064_vf6) */
typedef struct Glob_00B00F98 {
    u32 u00;
} Glob_00B00F98;

/* code: fields at fixed offsets (uEffect064_vf6) */
typedef struct Glob_00B00F9C {
    u32 u00;
} Glob_00B00F9C;

/* code: fields at fixed offsets (uEffect064_vf6) */
typedef struct Glob_00B00FA0 {
    u32 u00;
} Glob_00B00FA0;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FA4 {
    u32 u00;
} Glob_00B00FA4;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FA8 {
    u32 u00;
} Glob_00B00FA8;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FAC {
    u32 u00;
} Glob_00B00FAC;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FB0 {
    u32 u00;
} Glob_00B00FB0;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FB4 {
    u32 u00;
} Glob_00B00FB4;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FB8 {
    u32 u00;
} Glob_00B00FB8;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FBC {
    u32 u00;
} Glob_00B00FBC;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FC0 {
    u32 u00;
} Glob_00B00FC0;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FC4 {
    u32 u00;
} Glob_00B00FC4;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FC8 {
    u32 u00;
} Glob_00B00FC8;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FCC {
    u32 u00;
} Glob_00B00FCC;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FD0 {
    u32 u00;
} Glob_00B00FD0;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FD4 {
    u32 u00;
} Glob_00B00FD4;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FD8 {
    u32 u00;
} Glob_00B00FD8;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FDC {
    u32 u00;
} Glob_00B00FDC;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FE0 {
    u32 u00;
} Glob_00B00FE0;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FE4 {
    u32 u00;
} Glob_00B00FE4;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FE8 {
    u32 u00;
} Glob_00B00FE8;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FEC {
    u32 u00;
} Glob_00B00FEC;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FF0 {
    u32 u00;
} Glob_00B00FF0;

/* code: fields at fixed offsets (initColorTable_00a72ba0) */
typedef struct Glob_00B00FF4 {
    u32 u00;
} Glob_00B00FF4;

/* code: fields at fixed offsets (func_0016588c, func_00a6af80) */
typedef struct Glob_00B00FFC {
    u32 u00;
} Glob_00B00FFC;

/* code: fields at fixed offsets (func_0016588c, func_00a6e534) */
typedef struct Glob_00B01000 {
    u32 u00;
} Glob_00B01000;

/* code: fields at fixed offsets (func_00163904, func_0016588c, func_00a6af80) */
typedef struct Glob_00B01004 {
    u32 u00;
} Glob_00B01004;

/* code: fields at fixed offsets (func_0016588c, func_00a6af80) */
typedef struct Glob_00B01008 {
    u32 u00;
} Glob_00B01008;

/* code: fields at fixed offsets (func_0016588c, func_00a6af80) */
typedef struct Glob_00B0100C {
    u32 u00;
} Glob_00B0100C;

/* code: fields at fixed offsets (func_0016588c, func_00a6e534) */
typedef struct Glob_00B01010 {
    u32 u00;
} Glob_00B01010;

/* code: fields at fixed offsets (func_0016588c, func_00a6af80) */
typedef struct Glob_00B01014 {
    u32 u00;
} Glob_00B01014;

/* code: fields at fixed offsets (func_0016588c, func_00a6af80) */
typedef struct Glob_00B01018 {
    u32 u00;
} Glob_00B01018;

/* code: fields at fixed offsets (func_0016588c, func_00a74958, uEffect040_vf6) */
typedef struct Glob_00B0101C {
    u32 u00;
} Glob_00B0101C;

/* code: fields at fixed offsets (func_0016588c, initDefaultValues, uEffect013_Mahi_vf6) */
typedef struct Glob_00B01020 {
    u32 u00;
} Glob_00B01020;

/* code: fields at fixed offsets (func_0016588c, func_001ad9d4, func_00a6f5b0) */
typedef struct Glob_00B01024 {
    u32 u00;
} Glob_00B01024;

/* code: fields at fixed offsets (func_0016588c, func_00a6b450, func_00a6f5b0) */
typedef struct Glob_00B01028 {
    u32 u00;
} Glob_00B01028;

/* code: fields at fixed offsets (func_0016588c, func_00a6f5b0, getTextureFormatInfo) */
typedef struct Glob_00B0102C {
    u32 u00;
} Glob_00B0102C;

/* code: fields at fixed offsets (func_0016588c, initDefaultValues, uEffect005_vf6) */
typedef struct Glob_00B01030 {
    u32 u00;
} Glob_00B01030;

/* code: fields at fixed offsets (func_0016588c, uEffect020_vf6, uEffect047_vf6) */
typedef struct Glob_00B01034 {
    u32 u00;
} Glob_00B01034;

/* code: fields at fixed offsets (func_0016588c, func_009c16e8, func_009c4074) */
typedef struct Glob_00B01038 {
    u32 u00;
} Glob_00B01038;

/* code: fields at fixed offsets (func_0016588c, func_00a6f5b0) */
typedef struct Glob_00B0103C {
    u32 u00;
} Glob_00B0103C;

/* code: fields at fixed offsets (func_0016588c) */
typedef struct Glob_00B01040 {
    u32 u00;
} Glob_00B01040;

/* code: fields at fixed offsets (func_0016588c, func_00a6f5b0) */
typedef struct Glob_00B01044 {
    u32 u00;
} Glob_00B01044;

/* code: fields at fixed offsets (func_0016588c, func_00a6f5b0, uEffect022_vf6) */
typedef struct Glob_00B01048 {
    u32 u00;
} Glob_00B01048;

/* code: fields at fixed offsets (func_0016588c, func_001bb164, func_001cbb1c) */
typedef struct Glob_00B0104C {
    u32 u00;
} Glob_00B0104C;

/* code: fields at fixed offsets (func_0016588c, uEffect025_vf6, uShell022_vf6) */
typedef struct Glob_00B01050 {
    u32 u00;
} Glob_00B01050;

/* code: fields at fixed offsets (func_0016588c, func_00a6f5b0) */
typedef struct Glob_00B01054 {
    u32 u00;
} Glob_00B01054;

/* code: fields at fixed offsets (func_0016588c, func_00a6b2e8) */
typedef struct Glob_00B01058 {
    u32 u00;
} Glob_00B01058;

/* code: fields at fixed offsets (func_0016588c, func_00a6af80, uEffect001_vf6) */
typedef struct Glob_00B0105C {
    u32 u00;
} Glob_00B0105C;

/* code: fields at fixed offsets (func_00a63c20, func_00a6af80, func_00a6b2e8) */
typedef struct Glob_00B01060 {
    u32 u00;
} Glob_00B01060;

/* code: fields at fixed offsets (func_0016588c) */
typedef struct Glob_00B01064 {
    u32 u00;
} Glob_00B01064;

/* code: fields at fixed offsets (func_00161824, func_0016588c) */
typedef struct Glob_00B01068 {
    u32 u00;
} Glob_00B01068;

/* code: fields at fixed offsets (func_0016588c, func_00a6e084, func_00a6f5b0) */
typedef struct Glob_00B0106C {
    u32 u00;
} Glob_00B0106C;

/* code: fields at fixed offsets (func_0016588c, func_00a63c20, func_00a6b450) */
typedef struct Glob_00B01070 {
    u32 u00;
} Glob_00B01070;

/* code: fields at fixed offsets (func_0016588c, func_00a6b450, func_00a6da50) */
typedef struct Glob_00B01074 {
    u32 u00;
} Glob_00B01074;

/* code: fields at fixed offsets (func_0016588c, func_00a6da50, func_00a6e444) */
typedef struct Glob_00B01078 {
    u32 u00;
} Glob_00B01078;

/* code: fields at fixed offsets (func_00a6da50) */
typedef struct Glob_00B0107C {
    f32 f00;
} Glob_00B0107C;

/* code: fields at fixed offsets (func_0016588c, func_00a6b450, func_00a6f5b0) */
typedef struct Glob_00B01080 {
    u32 u00;
} Glob_00B01080;

/* code: fields at fixed offsets (func_0016588c, func_00a6b2e8, func_00a6f5b0) */
typedef struct Glob_00B01084 {
    u32 u00;
} Glob_00B01084;

/* code: fields at fixed offsets (func_0016588c, func_00a6e084, func_00a727ac) */
typedef struct Glob_00B01088 {
    u32 u00;
} Glob_00B01088;

/* code: fields at fixed offsets (func_0016588c, func_00a6b450, func_00a6da50) */
typedef struct Glob_00B0108C {
    u32 u00;
} Glob_00B0108C;

/* code: fields at fixed offsets (func_0016588c, func_00a6b450, func_00a6da50) */
typedef struct Glob_00B01090 {
    u32 u00;
} Glob_00B01090;

/* code: fields at fixed offsets (func_0016588c, func_00a6da50) */
typedef struct Glob_00B01094 {
    u32 u00;
} Glob_00B01094;

/* code: fields at fixed offsets (func_00165704, func_00a76320, uEffect013_vf6) */
typedef struct Glob_00B01098 {
    u32 u00;
} Glob_00B01098;

/* code: fields at fixed offsets (func_00165704) */
typedef struct Glob_00B0109C {
    u32 u00;
} Glob_00B0109C;

/* code: fields at fixed offsets (func_00165704) */
typedef struct Glob_00B010A0 {
    u32 u00;
} Glob_00B010A0;

/* code: fields at fixed offsets (func_00165704, func_00a76320, initColorPalette) */
typedef struct Glob_00B010A4 {
    u32 u00;
} Glob_00B010A4;

/* code: fields at fixed offsets (func_00165704) */
typedef struct Glob_00B010A8 {
    u32 u00;
} Glob_00B010A8;

/* code: fields at fixed offsets (func_00165704, func_00a76320) */
typedef struct Glob_00B010AC {
    u32 u00;
} Glob_00B010AC;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B010B0 {
    u32 u00;
} Glob_00B010B0;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B010B4 {
    u32 u00;
} Glob_00B010B4;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B010B8 {
    u32 u00;
} Glob_00B010B8;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010BC {
    u32 u00;
} Glob_00B010BC;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010C0 {
    u32 u00;
} Glob_00B010C0;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010C4 {
    u32 u00;
} Glob_00B010C4;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010C8 {
    u32 u00;
} Glob_00B010C8;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010CC {
    u32 u00;
} Glob_00B010CC;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010D0 {
    u32 u00;
} Glob_00B010D0;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010D4 {
    u32 u00;
} Glob_00B010D4;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010D8 {
    u32 u00;
} Glob_00B010D8;

/* code: fields at fixed offsets (uEffect003_vf6) */
typedef struct Glob_00B010DC {
    u32 u00;
} Glob_00B010DC;

/* code: fields at fixed offsets (func_008fca78, func_00a6f5b0, uEffect043_vf6) */
typedef struct Glob_00B010E0 {
    u32 u00;
} Glob_00B010E0;

/* code: fields at fixed offsets (func_008fca78, uPlayer_vf37) */
typedef struct Glob_00B010E4 {
    u32 u00;
} Glob_00B010E4;

/* code: fields at fixed offsets (func_008fca78, func_00a6f5b0, initColorPalette) */
typedef struct Glob_00B010E8 {
    u32 u00;
} Glob_00B010E8;

/* code: fields at fixed offsets (func_008fca78, uEffect029M_vf6) */
typedef struct Glob_00B010EC {
    u32 u00;
} Glob_00B010EC;

/* code: fields at fixed offsets (func_008fca78, func_00a73410, uEffect029_vf6) */
typedef struct Glob_00B010F0 {
    u32 u00;
} Glob_00B010F0;

/* code: fields at fixed offsets (func_008fca78) */
typedef struct Glob_00B010F4 {
    u32 u00;
} Glob_00B010F4;

/* code: fields at fixed offsets (func_008fca78, func_00a6f5b0) */
typedef struct Glob_00B010F8 {
    u32 u00;
} Glob_00B010F8;

/* code: fields at fixed offsets (func_008fca78, func_00a6b450, uPlayer_vf37) */
typedef struct Glob_00B010FC {
    u32 u00;
} Glob_00B010FC;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01100 {
    u32 u00;
} Glob_00B01100;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01104 {
    u32 u00;
} Glob_00B01104;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01108 {
    f32 f00;
} Glob_00B01108;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B0110C {
    f32 f00;
} Glob_00B0110C;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01110 {
    f32 f00;
} Glob_00B01110;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01114 {
    f32 f00;
} Glob_00B01114;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01118 {
    f32 f00;
} Glob_00B01118;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B0111C {
    f32 f00;
} Glob_00B0111C;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01120 {
    f32 f00;
} Glob_00B01120;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01124 {
    f32 f00;
} Glob_00B01124;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01128 {
    u32 u00;
} Glob_00B01128;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B0112C {
    u32 u00;
} Glob_00B0112C;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01130 {
    u32 u00;
} Glob_00B01130;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01134 {
    u32 u00;
} Glob_00B01134;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01138 {
    u32 u00;
} Glob_00B01138;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B0113C {
    u32 u00;
} Glob_00B0113C;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01140 {
    u32 u00;
} Glob_00B01140;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01144 {
    u32 u00;
} Glob_00B01144;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01148 {
    u32 u00;
} Glob_00B01148;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B0114C {
    u32 u00;
} Glob_00B0114C;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01150 {
    u32 u00;
} Glob_00B01150;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01154 {
    u32 u00;
} Glob_00B01154;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01158 {
    u32 u00;
} Glob_00B01158;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B0115C {
    u32 u00;
} Glob_00B0115C;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01160 {
    u32 u00;
} Glob_00B01160;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01164 {
    u32 u00;
} Glob_00B01164;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01168 {
    u32 u00;
} Glob_00B01168;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B0116C {
    u32 u00;
} Glob_00B0116C;

/* code: fields at fixed offsets (func_00a8f4e8, uPlayer_vf37) */
typedef struct Glob_00B01170 {
    u32 u00;
} Glob_00B01170;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01174 {
    u32 u00;
} Glob_00B01174;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01178 {
    u32 u00;
} Glob_00B01178;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B0117C {
    u32 u00;
} Glob_00B0117C;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01180 {
    u32 u00;
} Glob_00B01180;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01184 {
    u32 u00;
} Glob_00B01184;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01188 {
    u32 u00;
} Glob_00B01188;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B0118C {
    u32 u00;
} Glob_00B0118C;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01190 {
    u32 u00;
} Glob_00B01190;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01194 {
    u32 u00;
} Glob_00B01194;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B01198 {
    u32 u00;
} Glob_00B01198;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B0119C {
    u32 u00;
} Glob_00B0119C;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011A0 {
    u32 u00;
} Glob_00B011A0;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011A4 {
    u32 u00;
} Glob_00B011A4;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011A8 {
    u32 u00;
} Glob_00B011A8;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011AC {
    u32 u00;
} Glob_00B011AC;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011B0 {
    u32 u00;
} Glob_00B011B0;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011B4 {
    u32 u00;
} Glob_00B011B4;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011B8 {
    u32 u00;
} Glob_00B011B8;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011BC {
    u32 u00;
} Glob_00B011BC;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011C0 {
    u32 u00;
} Glob_00B011C0;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011C4 {
    u32 u00;
} Glob_00B011C4;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011C8 {
    u32 u00;
} Glob_00B011C8;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011CC {
    u32 u00;
} Glob_00B011CC;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011D0 {
    u32 u00;
} Glob_00B011D0;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011D4 {
    u32 u00;
} Glob_00B011D4;

/* code: fields at fixed offsets (func_00a8f4e8) */
typedef struct Glob_00B011D8 {
    u32 u00;
} Glob_00B011D8;

/* code: fields at fixed offsets (func_00a63c20, uEm002_vf37, uEm002_vf45) */
typedef struct Glob_00B011DC {
    u32 u00;
} Glob_00B011DC;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm002_vf45) */
typedef struct Glob_00B011E0 {
    u32 u00;
} Glob_00B011E0;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm002_vf45) */
typedef struct Glob_00B011E4 {
    u32 u00;
} Glob_00B011E4;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm002_vf45) */
typedef struct Glob_00B011E8 {
    u32 u00;
} Glob_00B011E8;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEffect008_vf6, uEm002_vf37) */
typedef struct Glob_00B011EC {
    u32 u00;
} Glob_00B011EC;

/* code: fields at fixed offsets (uEffect008_vf6, uEm002_vf45) */
typedef struct Glob_00B011F0 {
    u32 u00;
} Glob_00B011F0;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm002_vf45) */
typedef struct Glob_00B011F4 {
    u32 u00;
} Glob_00B011F4;

/* code: fields at fixed offsets (func_00a6f5b0, uEm002_vf45) */
typedef struct Glob_00B011F8 {
    u32 u00;
} Glob_00B011F8;

/* code: fields at fixed offsets (func_00a6f5b0, uEm002_vf45) */
typedef struct Glob_00B011FC {
    u32 u00;
} Glob_00B011FC;

/* code: fields at fixed offsets (uEm002_vf45, uShell022_setItem) */
typedef struct Glob_00B01200 {
    u32 u00;
} Glob_00B01200;

/* code: fields at fixed offsets (func_00a6e084, uEm002_vf45) */
typedef struct Glob_00B01204 {
    u32 u00;
} Glob_00B01204;

/* code: fields at fixed offsets (func_00a6e084, uEm002_vf45) */
typedef struct Glob_00B01208 {
    u32 u00;
} Glob_00B01208;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm002_vf37, uEm002_vf45) */
typedef struct Glob_00B0120C {
    u32 u00;
} Glob_00B0120C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm002_vf37, uEm002_vf45) */
typedef struct Glob_00B01210 {
    u32 u00;
} Glob_00B01210;

/* code: fields at fixed offsets (func_00a6f5b0, uEm002_vf45) */
typedef struct Glob_00B01214 {
    u32 u00;
} Glob_00B01214;

/* code: fields at fixed offsets (func_00a6f5b0, uEm002_vf45) */
typedef struct Glob_00B01218 {
    u32 u00;
} Glob_00B01218;

/* code: fields at fixed offsets (func_00a6f5b0, uEm002_vf45) */
typedef struct Glob_00B0121C {
    u32 u00;
} Glob_00B0121C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm002_vf45) */
typedef struct Glob_00B01220 {
    u32 u00;
} Glob_00B01220;

/* code: fields at fixed offsets (uEm002_vf37, uEm002_vf45) */
typedef struct Glob_00B01224 {
    u32 u00;
} Glob_00B01224;

/* code: fields at fixed offsets (func_00a652d8) */
typedef struct Glob_00B01228 {
    u32 u00;
} Glob_00B01228;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00B0122C {
    u32 u00;
} Glob_00B0122C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00B01230 {
    u32 u00;
} Glob_00B01230;

/* code: fields at fixed offsets (func_00a73ec8, uEm007_vf45) */
typedef struct Glob_00B01234 {
    u32 u00;
} Glob_00B01234;

/* code: fields at fixed offsets (uEm007_vf45) */
typedef struct Glob_00B01238 {
    u32 u00;
} Glob_00B01238;

/* code: fields at fixed offsets (uEm007_vf45) */
typedef struct Glob_00B0123C {
    u32 u00;
} Glob_00B0123C;

/* code: fields at fixed offsets (uEm007_vf45) */
typedef struct Glob_00B01240 {
    u32 u00;
} Glob_00B01240;

/* code: fields at fixed offsets (func_00a63c20, uEm007_vf45) */
typedef struct Glob_00B01244 {
    u32 u00;
} Glob_00B01244;

/* code: fields at fixed offsets (func_00a63c20, uEm007_vf45) */
typedef struct Glob_00B01248 {
    u32 u00;
} Glob_00B01248;

/* code: fields at fixed offsets (func_00a63c20, uEm007_vf45) */
typedef struct Glob_00B0124C {
    u32 u00;
} Glob_00B0124C;

/* code: fields at fixed offsets (func_00a63c20, uEm007_vf45) */
typedef struct Glob_00B01250 {
    u32 u00;
} Glob_00B01250;

/* code: fields at fixed offsets (func_00a6f5b0, uEm007_vf45) */
typedef struct Glob_00B01254 {
    u32 u00;
} Glob_00B01254;

/* code: fields at fixed offsets (func_00a6f5b0, uEm007_vf45) */
typedef struct Glob_00B01258 {
    u32 u00;
} Glob_00B01258;

/* code: fields at fixed offsets (func_00a6f5b0, uEm007_vf45) */
typedef struct Glob_00B0125C {
    u32 u00;
} Glob_00B0125C;

/* code: fields at fixed offsets (func_00a6f5b0, uEm007_vf45) */
typedef struct Glob_00B01260 {
    u32 u00;
} Glob_00B01260;

/* code: fields at fixed offsets (func_00a6f5b0, uEm007_vf45) */
typedef struct Glob_00B01264 {
    u32 u00;
} Glob_00B01264;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm007_vf45) */
typedef struct Glob_00B01268 {
    u32 u00;
} Glob_00B01268;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm007_vf45) */
typedef struct Glob_00B0126C {
    u32 u00;
} Glob_00B0126C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm007_vf45) */
typedef struct Glob_00B01270 {
    u32 u00;
} Glob_00B01270;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm007_vf45) */
typedef struct Glob_00B01274 {
    u32 u00;
} Glob_00B01274;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B01278 {
    u32 u00;
} Glob_00B01278;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B0127C {
    u32 u00;
} Glob_00B0127C;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B01280 {
    u32 u00;
} Glob_00B01280;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B01284 {
    u32 u00;
} Glob_00B01284;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B01288 {
    u32 u00;
} Glob_00B01288;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B0128C {
    u32 u00;
} Glob_00B0128C;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B01290 {
    u32 u00;
} Glob_00B01290;

/* code: fields at fixed offsets (func_00a6da50) */
typedef struct Glob_00B01294 {
    u32 u00;
} Glob_00B01294;

/* code: fields at fixed offsets (func_00a6da50) */
typedef struct Glob_00B01298 {
    u32 u00;
} Glob_00B01298;

/* code: fields at fixed offsets (func_00a6da50) */
typedef struct Glob_00B0129C {
    u32 u00;
} Glob_00B0129C;

/* code: fields at fixed offsets (func_00a6da50) */
typedef struct Glob_00B012A0 {
    u32 u00;
} Glob_00B012A0;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B012A4 {
    u32 u00;
} Glob_00B012A4;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B012A8 {
    u32 u00;
} Glob_00B012A8;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B012AC {
    u32 u00;
} Glob_00B012AC;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B012B0 {
    u32 u00;
} Glob_00B012B0;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B012B4 {
    u32 u00;
} Glob_00B012B4;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B012B8 {
    u32 u00;
} Glob_00B012B8;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B012BC {
    u32 u00;
} Glob_00B012BC;

/* code: fields at fixed offsets (func_00a6da50, uEm007_vf45) */
typedef struct Glob_00B012C0 {
    u32 u00;
} Glob_00B012C0;

/* code: fields at fixed offsets (func_00a73ec8, uEm007_vf45) */
typedef struct Glob_00B012C4 {
    u32 u00;
} Glob_00B012C4;

/* code: fields at fixed offsets (func_00a73ec8, uEm007_vf45) */
typedef struct Glob_00B012C8 {
    u32 u00;
} Glob_00B012C8;

/* code: fields at fixed offsets (func_00a73ec8, uEm007_vf45) */
typedef struct Glob_00B012CC {
    u32 u00;
} Glob_00B012CC;

/* code: fields at fixed offsets (func_00a6e084, uEm007_vf45) */
typedef struct Glob_00B012D0 {
    u32 u00;
} Glob_00B012D0;

/* code: fields at fixed offsets (func_00a6e084) */
typedef struct Glob_00B012D4 {
    u32 u00;
} Glob_00B012D4;

/* code: fields at fixed offsets (func_006f911c) */
typedef struct Glob_00B012D8 {
    u32 u00;
} Glob_00B012D8;

/* code: fields at fixed offsets (func_006f911c, func_00a63c20) */
typedef struct Glob_00B012DC {
    u32 u00;
} Glob_00B012DC;

/* code: fields at fixed offsets (func_006f911c, func_00a6f5b0) */
typedef struct Glob_00B012E0 {
    u32 u00;
} Glob_00B012E0;

/* code: fields at fixed offsets (func_006f911c, func_00a6f5b0) */
typedef struct Glob_00B012E4 {
    u32 u00;
} Glob_00B012E4;

/* code: fields at fixed offsets (func_006f911c, func_00a6f5b0) */
typedef struct Glob_00B012E8 {
    u32 u00;
} Glob_00B012E8;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B012EC {
    u32 u00;
} Glob_00B012EC;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B012F0 {
    u32 u00;
} Glob_00B012F0;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B012F4 {
    u32 u00;
} Glob_00B012F4;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B012F8 {
    u32 u00;
} Glob_00B012F8;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B012FC {
    u32 u00;
} Glob_00B012FC;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01300 {
    u32 u00;
} Glob_00B01300;

/* code: fields at fixed offsets (func_00a73410, initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01304 {
    u32 u00;
} Glob_00B01304;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01308 {
    u32 u00;
} Glob_00B01308;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B0130C {
    u32 u00;
} Glob_00B0130C;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01310 {
    u32 u00;
} Glob_00B01310;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01314 {
    u32 u00;
} Glob_00B01314;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm015_update) */
typedef struct Glob_00B01318 {
    u32 u00;
} Glob_00B01318;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm015_update) */
typedef struct Glob_00B0131C {
    u32 u00;
} Glob_00B0131C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm015_update) */
typedef struct Glob_00B01320 {
    u32 u00;
} Glob_00B01320;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm015_update) */
typedef struct Glob_00B01324 {
    u32 u00;
} Glob_00B01324;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm015_update) */
typedef struct Glob_00B01328 {
    u32 u00;
} Glob_00B01328;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm015_update) */
typedef struct Glob_00B0132C {
    u32 u00;
} Glob_00B0132C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm015_update) */
typedef struct Glob_00B01330 {
    u32 u00;
} Glob_00B01330;

/* code: fields at fixed offsets (func_00a63c20, uEm015_update) */
typedef struct Glob_00B01334 {
    u32 u00;
} Glob_00B01334;

/* code: fields at fixed offsets (func_00a63c20, uEm015_update) */
typedef struct Glob_00B01338 {
    u32 u00;
} Glob_00B01338;

/* code: fields at fixed offsets (func_00a6f5b0, uEffect014_createResources, uEm015_update) */
typedef struct Glob_00B0133C {
    u32 u00;
} Glob_00B0133C;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B01340 {
    u32 u00;
} Glob_00B01340;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B01344 {
    u32 u00;
} Glob_00B01344;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B01348 {
    u32 u00;
} Glob_00B01348;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B0134C {
    u32 u00;
} Glob_00B0134C;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B01350 {
    u32 u00;
} Glob_00B01350;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B01354 {
    u32 u00;
} Glob_00B01354;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01358 {
    u32 u00;
} Glob_00B01358;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B0135C {
    u32 u00;
} Glob_00B0135C;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01360 {
    u32 u00;
} Glob_00B01360;

/* code: fields at fixed offsets (func_00a73410, uEm015_update) */
typedef struct Glob_00B01364 {
    u32 u00;
} Glob_00B01364;

/* code: fields at fixed offsets (func_00a73410, uEm015_update) */
typedef struct Glob_00B01368 {
    u32 u00;
} Glob_00B01368;

/* code: fields at fixed offsets (func_00a73410, uEm015_update) */
typedef struct Glob_00B0136C {
    u32 u00;
} Glob_00B0136C;

/* code: fields at fixed offsets (func_00a73410, uEm015_update) */
typedef struct Glob_00B01370 {
    u32 u00;
} Glob_00B01370;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01374 {
    u32 u00;
} Glob_00B01374;

/* code: fields at fixed offsets (func_00a73ec8, uEm015_update) */
typedef struct Glob_00B01378 {
    u32 u00;
} Glob_00B01378;

/* code: fields at fixed offsets (func_00a73ec8, uEm015_update) */
typedef struct Glob_00B0137C {
    u32 u00;
} Glob_00B0137C;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01380 {
    u32 u00;
} Glob_00B01380;

/* code: fields at fixed offsets (func_00a6e084, uEm015_update) */
typedef struct Glob_00B01384 {
    u32 u00;
} Glob_00B01384;

/* code: fields at fixed offsets (func_00a6e084, uEm015_update, uEm015_vf37) */
typedef struct Glob_00B01388 {
    u32 u00;
} Glob_00B01388;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B0138C {
    u32 u00;
} Glob_00B0138C;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01390 {
    u32 u00;
} Glob_00B01390;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01394 {
    u32 u00;
} Glob_00B01394;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01398 {
    u32 u00;
} Glob_00B01398;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B0139C {
    u32 u00;
} Glob_00B0139C;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B013A0 {
    u32 u00;
} Glob_00B013A0;

/* code: fields at fixed offsets (func_00a727ac, uEffect039_vf6, uEm015_update) */
typedef struct Glob_00B013A4 {
    u32 u00;
} Glob_00B013A4;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B013A8 {
    u32 u00;
} Glob_00B013A8;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B013AC {
    u32 u00;
} Glob_00B013AC;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B013B0 {
    u32 u00;
} Glob_00B013B0;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B013B4 {
    u32 u00;
} Glob_00B013B4;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B013B8 {
    u32 u00;
} Glob_00B013B8;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B013BC {
    u32 u00;
} Glob_00B013BC;

/* code: fields at fixed offsets (func_00a73ec8, initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B013C0 {
    u32 u00;
} Glob_00B013C0;

/* code: fields at fixed offsets (func_00a6f5b0, func_00a73ec8, uEm015_update) */
typedef struct Glob_00B013C4 {
    u32 u00;
} Glob_00B013C4;

/* code: fields at fixed offsets (func_00a6f5b0, func_00a73ec8, uEm015_update) */
typedef struct Glob_00B013C8 {
    u32 u00;
} Glob_00B013C8;

/* code: fields at fixed offsets (func_00a6509c, uEm017_vf45) */
typedef struct Glob_00B013CC {
    u32 u00;
} Glob_00B013CC;

/* code: fields at fixed offsets (func_00a6509c, uEm017_vf45) */
typedef struct Glob_00B013D0 {
    u32 u00;
} Glob_00B013D0;

/* code: fields at fixed offsets (func_00a6509c, uEm017_vf45) */
typedef struct Glob_00B013D4 {
    u32 u00;
} Glob_00B013D4;

/* code: fields at fixed offsets (func_00a6509c, uEm017_vf45) */
typedef struct Glob_00B013D8 {
    u32 u00;
} Glob_00B013D8;

/* code: fields at fixed offsets (func_00a6509c, uEm017_vf45) */
typedef struct Glob_00B013DC {
    u32 u00;
} Glob_00B013DC;

/* code: fields at fixed offsets (func_00a6509c, uEm017_vf45) */
typedef struct Glob_00B013E0 {
    u32 u00;
} Glob_00B013E0;

/* code: fields at fixed offsets (func_00a63c20, uEm017_vf45) */
typedef struct Glob_00B013E4 {
    u32 u00;
} Glob_00B013E4;

/* code: fields at fixed offsets (func_00a63c20, uEm017_vf45) */
typedef struct Glob_00B013E8 {
    u32 u00;
} Glob_00B013E8;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B013EC {
    u32 u00;
} Glob_00B013EC;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B013F0 {
    u32 u00;
} Glob_00B013F0;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B013F4 {
    u32 u00;
} Glob_00B013F4;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B013F8 {
    u32 u00;
} Glob_00B013F8;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B013FC {
    u32 u00;
} Glob_00B013FC;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm017_vf45) */
typedef struct Glob_00B01400 {
    u32 u00;
} Glob_00B01400;

/* code: fields at fixed offsets (uEm017_vf45) */
typedef struct Glob_00B01404 {
    u32 u00;
} Glob_00B01404;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm017_vf45) */
typedef struct Glob_00B01408 {
    u32 u00;
} Glob_00B01408;

/* code: fields at fixed offsets (func_00a63c20, uEm017_vf45) */
typedef struct Glob_00B0140C {
    u32 u00;
} Glob_00B0140C;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B01410 {
    u32 u00;
} Glob_00B01410;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B01414 {
    u32 u00;
} Glob_00B01414;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B01418 {
    u32 u00;
} Glob_00B01418;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B0141C {
    u32 u00;
} Glob_00B0141C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm017_vf45) */
typedef struct Glob_00B01420 {
    u32 u00;
} Glob_00B01420;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm017_vf45) */
typedef struct Glob_00B01424 {
    u32 u00;
} Glob_00B01424;

/* code: fields at fixed offsets (func_00a73ec8, uEm017_vf45) */
typedef struct Glob_00B01428 {
    u32 u00;
} Glob_00B01428;

/* code: fields at fixed offsets (func_00a73ec8, uEm017_vf45) */
typedef struct Glob_00B0142C {
    u32 u00;
} Glob_00B0142C;

/* code: fields at fixed offsets (func_00a73410, uEm017_vf45) */
typedef struct Glob_00B01430 {
    u32 u00;
} Glob_00B01430;

/* code: fields at fixed offsets (func_00a73410, uEm017_vf45) */
typedef struct Glob_00B01434 {
    u32 u00;
} Glob_00B01434;

/* code: fields at fixed offsets (func_00a73410, uEm017_vf45) */
typedef struct Glob_00B01438 {
    u32 u00;
} Glob_00B01438;

/* code: fields at fixed offsets (func_00a73410, uEm017_vf45) */
typedef struct Glob_00B0143C {
    u32 u00;
} Glob_00B0143C;

/* code: fields at fixed offsets (func_00a73ec8, uEm017_vf45) */
typedef struct Glob_00B01440 {
    u32 u00;
} Glob_00B01440;

/* code: fields at fixed offsets (func_00a6e084, uEm017_vf45) */
typedef struct Glob_00B01444 {
    u32 u00;
} Glob_00B01444;

/* code: fields at fixed offsets (func_00a6e084, uEm017_vf45) */
typedef struct Glob_00B01448 {
    u32 u00;
} Glob_00B01448;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm017_vf45) */
typedef struct Glob_00B0144C {
    u32 u00;
} Glob_00B0144C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm017_vf45) */
typedef struct Glob_00B01450 {
    u32 u00;
} Glob_00B01450;

/* code: fields at fixed offsets (uEm017_vf45) */
typedef struct Glob_00B01454 {
    u32 u00;
} Glob_00B01454;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm017_vf45) */
typedef struct Glob_00B01458 {
    u32 u00;
} Glob_00B01458;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm017_vf45) */
typedef struct Glob_00B0145C {
    u32 u00;
} Glob_00B0145C;

/* code: fields at fixed offsets (func_00a6f5b0, uEm017_vf45) */
typedef struct Glob_00B01460 {
    u32 u00;
} Glob_00B01460;

/* code: fields at fixed offsets (uEm017_vf45) */
typedef struct Glob_00B01464 {
    u32 u00;
} Glob_00B01464;

/* code: fields at fixed offsets (uEm017_vf45) */
typedef struct Glob_00B01468 {
    u32 u00;
} Glob_00B01468;

/* code: fields at fixed offsets (func_00a727ac, func_00a73ec8, uEm017_vf45) */
typedef struct Glob_00B0146C {
    u32 u00;
} Glob_00B0146C;

/* code: fields at fixed offsets (func_00a727ac, uEm017_vf45) */
typedef struct Glob_00B01470 {
    u32 u00;
} Glob_00B01470;

/* code: fields at fixed offsets (func_00a727ac, uEm017_vf45) */
typedef struct Glob_00B01474 {
    u32 u00;
} Glob_00B01474;

/* code: fields at fixed offsets (func_00a727ac, uEm017_vf45) */
typedef struct Glob_00B01478 {
    u32 u00;
} Glob_00B01478;

/* code: fields at fixed offsets (func_00a727ac, uEm017_vf45) */
typedef struct Glob_00B0147C {
    u32 u00;
} Glob_00B0147C;

/* code: fields at fixed offsets (func_00a727ac, uEm017_vf45) */
typedef struct Glob_00B01480 {
    u32 u00;
} Glob_00B01480;

/* code: fields at fixed offsets (func_00a727ac, uEm017_vf45) */
typedef struct Glob_00B01484 {
    u32 u00;
} Glob_00B01484;

/* code: fields at fixed offsets (func_00a727ac, uEm017_vf45) */
typedef struct Glob_00B01488 {
    u32 u00;
} Glob_00B01488;

/* code: fields at fixed offsets (uEm017_vf45) */
typedef struct Glob_00B0148C {
    u32 u00;
} Glob_00B0148C;

/* code: fields at fixed offsets (uEm017_vf45) */
typedef struct Glob_00B01490 {
    u32 u00;
} Glob_00B01490;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B01494 {
    u32 u00;
} Glob_00B01494;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B01498 {
    u32 u00;
} Glob_00B01498;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B0149C {
    u32 u00;
} Glob_00B0149C;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014A0 {
    u32 u00;
} Glob_00B014A0;

/* code: fields at fixed offsets (func_00a73410, uEm018_vf45) */
typedef struct Glob_00B014A4 {
    u32 u00;
} Glob_00B014A4;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014A8 {
    u32 u00;
} Glob_00B014A8;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014AC {
    u32 u00;
} Glob_00B014AC;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014B0 {
    u32 u00;
} Glob_00B014B0;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014B4 {
    u32 u00;
} Glob_00B014B4;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014B8 {
    u32 u00;
} Glob_00B014B8;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014BC {
    u32 u00;
} Glob_00B014BC;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014C0 {
    u32 u00;
} Glob_00B014C0;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014C4 {
    u32 u00;
} Glob_00B014C4;

/* code: fields at fixed offsets (func_00a6e084, uEm018_vf45) */
typedef struct Glob_00B014C8 {
    u32 u00;
} Glob_00B014C8;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014CC {
    u32 u00;
} Glob_00B014CC;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014D0 {
    u32 u00;
} Glob_00B014D0;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014D4 {
    u32 u00;
} Glob_00B014D4;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B014D8 {
    u32 u00;
} Glob_00B014D8;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014DC {
    u32 u00;
} Glob_00B014DC;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014E0 {
    u32 u00;
} Glob_00B014E0;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014E4 {
    u32 u00;
} Glob_00B014E4;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014E8 {
    u32 u00;
} Glob_00B014E8;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014EC {
    u32 u00;
} Glob_00B014EC;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B014F0 {
    u32 u00;
} Glob_00B014F0;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014F4 {
    u32 u00;
} Glob_00B014F4;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014F8 {
    u32 u00;
} Glob_00B014F8;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B014FC {
    u32 u00;
} Glob_00B014FC;

/* code: fields at fixed offsets (func_00a73410, uEm018_vf45) */
typedef struct Glob_00B01500 {
    u32 u00;
} Glob_00B01500;

/* code: fields at fixed offsets (func_00a73410, uEm018_vf45) */
typedef struct Glob_00B01504 {
    u32 u00;
} Glob_00B01504;

/* code: fields at fixed offsets (func_00a73410, uEm018_vf45) */
typedef struct Glob_00B01508 {
    u32 u00;
} Glob_00B01508;

/* code: fields at fixed offsets (func_00a73410, uEm018_vf45) */
typedef struct Glob_00B0150C {
    u32 u00;
} Glob_00B0150C;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B01510 {
    u32 u00;
} Glob_00B01510;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B01514 {
    u32 u00;
} Glob_00B01514;

/* code: fields at fixed offsets (func_00a73ec8, uEm018_vf45) */
typedef struct Glob_00B01518 {
    u32 u00;
} Glob_00B01518;

/* code: fields at fixed offsets (func_00a6e084, uEm018_vf45) */
typedef struct Glob_00B0151C {
    u32 u00;
} Glob_00B0151C;

/* code: fields at fixed offsets (func_00a6e084, uEm018_vf45) */
typedef struct Glob_00B01520 {
    u32 u00;
} Glob_00B01520;

/* code: fields at fixed offsets (func_00a6e084, uEm018_vf45) */
typedef struct Glob_00B01524 {
    u32 u00;
} Glob_00B01524;

/* code: fields at fixed offsets (func_00a6e084, uEm018_vf45) */
typedef struct Glob_00B01528 {
    u32 u00;
} Glob_00B01528;

/* code: fields at fixed offsets (func_00a727ac, uEm018_vf45) */
typedef struct Glob_00B0152C {
    u32 u00;
} Glob_00B0152C;

/* code: fields at fixed offsets (func_00a727ac, uEm018_vf45) */
typedef struct Glob_00B01530 {
    u32 u00;
} Glob_00B01530;

/* code: fields at fixed offsets (func_00a727ac, uEm018_vf45) */
typedef struct Glob_00B01534 {
    u32 u00;
} Glob_00B01534;

/* code: fields at fixed offsets (func_00a727ac, uEm018_vf45) */
typedef struct Glob_00B01538 {
    u32 u00;
} Glob_00B01538;

/* code: fields at fixed offsets (func_00a6e084, uEm018_vf45) */
typedef struct Glob_00B0153C {
    u32 u00;
} Glob_00B0153C;

/* code: fields at fixed offsets (func_00746fd8, initDefaultParams_00a6cf1c) */
typedef struct Glob_00B01540 {
    u32 u00;
} Glob_00B01540;

/* code: fields at fixed offsets (func_00746fd8, initDefaultParams_00a6cf1c) */
typedef struct Glob_00B01544 {
    u32 u00;
} Glob_00B01544;

/* code: fields at fixed offsets (func_00746fd8, initDefaultParams_00a6cf1c) */
typedef struct Glob_00B01548 {
    u32 u00;
} Glob_00B01548;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00B0154C {
    u32 u00;
} Glob_00B0154C;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00B01550 {
    u32 u00;
} Glob_00B01550;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01554 {
    u32 u00;
} Glob_00B01554;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01558 {
    u32 u00;
} Glob_00B01558;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B0155C {
    u32 u00;
} Glob_00B0155C;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01560 {
    u32 u00;
} Glob_00B01560;

/* code: fields at fixed offsets (func_00746fd8) */
typedef struct Glob_00B01564 {
    u32 u00;
} Glob_00B01564;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01568 {
    u32 u00;
} Glob_00B01568;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B0156C {
    u32 u00;
} Glob_00B0156C;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01570 {
    u32 u00;
} Glob_00B01570;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01574 {
    u32 u00;
} Glob_00B01574;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01578 {
    u32 u00;
} Glob_00B01578;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B0157C {
    u32 u00;
} Glob_00B0157C;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01580 {
    u32 u00;
} Glob_00B01580;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01584 {
    u32 u00;
} Glob_00B01584;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01588 {
    u32 u00;
} Glob_00B01588;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B0158C {
    u32 u00;
} Glob_00B0158C;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B01590 {
    u32 u00;
} Glob_00B01590;

/* code: fields at fixed offsets (func_00746fd8) */
typedef struct Glob_00B01594 {
    u32 u00;
} Glob_00B01594;

/* code: fields at fixed offsets (func_00746fd8, uEffect033_vf6) */
typedef struct Glob_00B01598 {
    u32 u00;
} Glob_00B01598;

/* code: fields at fixed offsets (func_00746fd8, uEffect033_vf6) */
typedef struct Glob_00B0159C {
    u32 u00;
} Glob_00B0159C;

/* code: fields at fixed offsets (func_00746fd8) */
typedef struct Glob_00B015A0 {
    u32 u00;
} Glob_00B015A0;

/* code: fields at fixed offsets (func_00746fd8, func_00a73410) */
typedef struct Glob_00B015A4 {
    u32 u00;
} Glob_00B015A4;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015A8 {
    u32 u00;
} Glob_00B015A8;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015AC {
    u32 u00;
} Glob_00B015AC;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015B0 {
    u32 u00;
} Glob_00B015B0;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015B4 {
    u32 u00;
} Glob_00B015B4;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015B8 {
    u32 u00;
} Glob_00B015B8;

/* code: fields at fixed offsets (func_00746fd8, func_00a6e084) */
typedef struct Glob_00B015BC {
    u32 u00;
} Glob_00B015BC;

/* code: fields at fixed offsets (func_00746fd8, func_00a6e084) */
typedef struct Glob_00B015C0 {
    u32 u00;
} Glob_00B015C0;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015C4 {
    u32 u00;
} Glob_00B015C4;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015C8 {
    u32 u00;
} Glob_00B015C8;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015CC {
    u32 u00;
} Glob_00B015CC;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015D0 {
    u32 u00;
} Glob_00B015D0;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015D4 {
    u32 u00;
} Glob_00B015D4;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015D8 {
    u32 u00;
} Glob_00B015D8;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015DC {
    u32 u00;
} Glob_00B015DC;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015E0 {
    u32 u00;
} Glob_00B015E0;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015E4 {
    u32 u00;
} Glob_00B015E4;

/* code: fields at fixed offsets (func_00746fd8, func_00a73ec8) */
typedef struct Glob_00B015E8 {
    u32 u00;
} Glob_00B015E8;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B015EC {
    u32 u00;
} Glob_00B015EC;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c, uEm025_vf45) */
typedef struct Glob_00B015F0 {
    u32 u00;
} Glob_00B015F0;

/* code: fields at fixed offsets (func_00a6f5b0, uEm025_vf45) */
typedef struct Glob_00B015F4 {
    u32 u00;
} Glob_00B015F4;

/* code: fields at fixed offsets (uEm025_vf45, uShell014_vf6) */
typedef struct Glob_00B015F8 {
    u32 u00;
} Glob_00B015F8;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B015FC {
    u32 u00;
} Glob_00B015FC;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01600 {
    u32 u00;
} Glob_00B01600;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01604 {
    u32 u00;
} Glob_00B01604;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B01608 {
    u32 u00;
} Glob_00B01608;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B0160C {
    u32 u00;
} Glob_00B0160C;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf37, uEm025_vf45) */
typedef struct Glob_00B01610 {
    u32 u00;
} Glob_00B01610;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01614 {
    u32 u00;
} Glob_00B01614;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01618 {
    u32 u00;
} Glob_00B01618;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B0161C {
    u32 u00;
} Glob_00B0161C;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B01620 {
    u32 u00;
} Glob_00B01620;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B01624 {
    u32 u00;
} Glob_00B01624;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B01628 {
    u32 u00;
} Glob_00B01628;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B0162C {
    u32 u00;
} Glob_00B0162C;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01630 {
    u32 u00;
} Glob_00B01630;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01634 {
    u32 u00;
} Glob_00B01634;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01638 {
    u32 u00;
} Glob_00B01638;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B0163C {
    u32 u00;
} Glob_00B0163C;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01640 {
    u32 u00;
} Glob_00B01640;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01644 {
    u32 u00;
} Glob_00B01644;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01648 {
    u32 u00;
} Glob_00B01648;

/* code: fields at fixed offsets (func_00a73ec8) */
typedef struct Glob_00B0164C {
    u32 u00;
} Glob_00B0164C;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B01650 {
    u32 u00;
} Glob_00B01650;

/* code: fields at fixed offsets (func_00a6f5b0, uEm025_vf45) */
typedef struct Glob_00B01654 {
    u32 u00;
} Glob_00B01654;

/* code: fields at fixed offsets (func_00a6f5b0, uEm025_vf45) */
typedef struct Glob_00B01658 {
    u32 u00;
} Glob_00B01658;

/* code: fields at fixed offsets (func_00a73ec8, uEm025_vf45) */
typedef struct Glob_00B0165C {
    u32 u00;
} Glob_00B0165C;

/* code: fields at fixed offsets (uEm025_vf45) */
typedef struct Glob_00B01660 {
    u32 u00;
} Glob_00B01660;

/* code: fields at fixed offsets (uEm025_vf45) */
typedef struct Glob_00B01664 {
    u32 u00;
} Glob_00B01664;

/* code: fields at fixed offsets (uEm025_vf45) */
typedef struct Glob_00B01668 {
    u32 u00;
} Glob_00B01668;

/* code: fields at fixed offsets (uEm025_vf45) */
typedef struct Glob_00B0166C {
    u32 u00;
} Glob_00B0166C;

/* code: fields at fixed offsets (uEm025_vf45) */
typedef struct Glob_00B01670 {
    u32 u00;
} Glob_00B01670;

/* code: fields at fixed offsets (uEm025_vf45) */
typedef struct Glob_00B01674 {
    u32 u00;
} Glob_00B01674;

/* code: fields at fixed offsets (uEm025_vf45) */
typedef struct Glob_00B01678 {
    u32 u00;
} Glob_00B01678;

/* code: fields at fixed offsets (uEm025_vf45) */
typedef struct Glob_00B0167C {
    u32 u00;
} Glob_00B0167C;

/* code: fields at fixed offsets (func_006f911c) */
typedef struct Glob_00B01680 {
    u32 u00;
} Glob_00B01680;

/* code: fields at fixed offsets (func_006f911c) */
typedef struct Glob_00B01684 {
    u32 u00;
} Glob_00B01684;

/* code: fields at fixed offsets (func_006f911c) */
typedef struct Glob_00B01688 {
    u32 u00;
} Glob_00B01688;

/* code: fields at fixed offsets (func_006f911c) */
typedef struct Glob_00B0168C {
    u32 u00;
} Glob_00B0168C;

/* code: fields at fixed offsets (func_006f911c) */
typedef struct Glob_00B01690 {
    u32 u00;
} Glob_00B01690;

/* code: fields at fixed offsets (func_006f911c) */
typedef struct Glob_00B01694 {
    u32 u00;
} Glob_00B01694;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01698 {
    u32 u00;
} Glob_00B01698;

/* code: fields at fixed offsets (uEm015_update, uEm015_vf37) */
typedef struct Glob_00B0169C {
    u32 u00;
} Glob_00B0169C;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B016A0 {
    u32 u00;
} Glob_00B016A0;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B016A4 {
    u32 u00;
} Glob_00B016A4;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B016A8 {
    u32 u00;
} Glob_00B016A8;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B016AC {
    u32 u00;
} Glob_00B016AC;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B016B0 {
    u32 u00;
} Glob_00B016B0;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B016B4 {
    u32 u00;
} Glob_00B016B4;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B016B8 {
    u32 u00;
} Glob_00B016B8;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B016BC {
    u32 u00;
} Glob_00B016BC;

/* code: fields at fixed offsets (func_001b1220, uEm015_update) */
typedef struct Glob_00B016C0 {
    u32 u00;
} Glob_00B016C0;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B016C4 {
    u32 u00;
} Glob_00B016C4;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B016C8 {
    u32 u00;
} Glob_00B016C8;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B016CC {
    u32 u00;
} Glob_00B016CC;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B016D0 {
    u32 u00;
} Glob_00B016D0;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B016D4 {
    u32 u00;
} Glob_00B016D4;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B016D8 {
    u32 u00;
} Glob_00B016D8;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B016DC {
    u32 u00;
} Glob_00B016DC;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B016E0 {
    u32 u00;
} Glob_00B016E0;

/* code: fields at fixed offsets (func_00a63c20, uEm015_update) */
typedef struct Glob_00B016E4 {
    u32 u00;
} Glob_00B016E4;

/* code: fields at fixed offsets (func_00a63c20, uEm015_update) */
typedef struct Glob_00B016E8 {
    u32 u00;
} Glob_00B016E8;

/* code: fields at fixed offsets (func_00a6f5b0, uEffect014_createResources, uEm015_update) */
typedef struct Glob_00B016EC {
    u32 u00;
} Glob_00B016EC;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B016F0 {
    u32 u00;
} Glob_00B016F0;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B016F4 {
    u32 u00;
} Glob_00B016F4;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B016F8 {
    u32 u00;
} Glob_00B016F8;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B016FC {
    u32 u00;
} Glob_00B016FC;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B01700 {
    u32 u00;
} Glob_00B01700;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B01704 {
    u32 u00;
} Glob_00B01704;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01708 {
    u32 u00;
} Glob_00B01708;

/* code: fields at fixed offsets (initStaticData_00a6ed28) */
typedef struct Glob_00B0170C {
    u32 u00;
} Glob_00B0170C;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01710 {
    u32 u00;
} Glob_00B01710;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01714 {
    u32 u00;
} Glob_00B01714;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01718 {
    u32 u00;
} Glob_00B01718;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B0171C {
    u32 u00;
} Glob_00B0171C;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01720 {
    u32 u00;
} Glob_00B01720;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01724 {
    u32 u00;
} Glob_00B01724;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01728 {
    u32 u00;
} Glob_00B01728;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B0172C {
    u32 u00;
} Glob_00B0172C;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01730 {
    u32 u00;
} Glob_00B01730;

/* code: fields at fixed offsets (uEffect010_update, uEm015_update) */
typedef struct Glob_00B01734 {
    u32 u00;
} Glob_00B01734;

/* code: fields at fixed offsets (uEffect010_update, uEm015_update) */
typedef struct Glob_00B01738 {
    u32 u00;
} Glob_00B01738;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B0173C {
    u32 u00;
} Glob_00B0173C;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01740 {
    u32 u00;
} Glob_00B01740;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01744 {
    u32 u00;
} Glob_00B01744;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01748 {
    u32 u00;
} Glob_00B01748;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B0174C {
    u32 u00;
} Glob_00B0174C;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01750 {
    u32 u00;
} Glob_00B01750;

/* code: fields at fixed offsets (func_00a727ac, uEm015_update) */
typedef struct Glob_00B01754 {
    u32 u00;
} Glob_00B01754;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01758 {
    u32 u00;
} Glob_00B01758;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B0175C {
    u32 u00;
} Glob_00B0175C;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01760 {
    u32 u00;
} Glob_00B01760;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01764 {
    u32 u00;
} Glob_00B01764;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01768 {
    u32 u00;
} Glob_00B01768;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B0176C {
    u32 u00;
} Glob_00B0176C;

/* code: fields at fixed offsets (initStaticData_00a6ed28, uEm015_update) */
typedef struct Glob_00B01770 {
    u32 u00;
} Glob_00B01770;

/* code: fields at fixed offsets (func_00a6f5b0, uEm015_update) */
typedef struct Glob_00B01774 {
    u32 u00;
} Glob_00B01774;

/* code: fields at fixed offsets (func_00a6f5b0, uEffect039_vf6, uEm015_update) */
typedef struct Glob_00B01778 {
    u32 u00;
} Glob_00B01778;

/* code: fields at fixed offsets (uEm015_update, uEm015_vf37) */
typedef struct Glob_00B0177C {
    u32 u00;
} Glob_00B0177C;

/* code: fields at fixed offsets (uEm015_update) */
typedef struct Glob_00B01780 {
    u32 u00;
} Glob_00B01780;

/* code: fields at fixed offsets (uEm015_update, uEm015_vf37) */
typedef struct Glob_00B01784 {
    u32 u00;
} Glob_00B01784;

/* code: fields at fixed offsets (uEm015_update, uEm015_vf37) */
typedef struct Glob_00B01788 {
    u32 u00;
} Glob_00B01788;

/* code: fields at fixed offsets (uEm015_update, uEm015_vf37) */
typedef struct Glob_00B0178C {
    u32 u00;
} Glob_00B0178C;

/* code: fields at fixed offsets (uEm015_update, uEm015_vf37) */
typedef struct Glob_00B01790 {
    u32 u00;
} Glob_00B01790;

/* code: fields at fixed offsets (func_00a652d8) */
typedef struct Glob_00B01794 {
    u32 u00;
} Glob_00B01794;

/* code: fields at fixed offsets (func_00a6af80, func_00a6f5b0) */
typedef struct Glob_00B01798 {
    u32 u00;
} Glob_00B01798;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B0179C {
    u32 u00;
} Glob_00B0179C;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017A0 {
    u32 u00;
} Glob_00B017A0;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017A4 {
    u32 u00;
} Glob_00B017A4;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017A8 {
    u32 u00;
} Glob_00B017A8;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017B8 {
    u32 u00;
} Glob_00B017B8;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017C0 {
    u32 u00;
} Glob_00B017C0;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017D0 {
    u32 u00;
} Glob_00B017D0;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017D4 {
    u32 u00;
} Glob_00B017D4;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017D8 {
    u32 u00;
} Glob_00B017D8;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017E0 {
    u32 u00;
} Glob_00B017E0;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017E4 {
    u32 u00;
} Glob_00B017E4;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017EC {
    u32 u00;
} Glob_00B017EC;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017F0 {
    u32 u00;
} Glob_00B017F0;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017F4 {
    u32 u00;
} Glob_00B017F4;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017F8 {
    u32 u00;
} Glob_00B017F8;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B017FC {
    u32 u00;
} Glob_00B017FC;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B01800 {
    u32 u00;
} Glob_00B01800;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B01804 {
    u32 u00;
} Glob_00B01804;

/* code: fields at fixed offsets (uEm075_vf37) */
typedef struct Glob_00B01808 {
    u32 u00;
} Glob_00B01808;

/* code: fields at fixed offsets (func_00a722c0, uEffect028_vf6) */
typedef struct Glob_00B0180C {
    u32 u00;
} Glob_00B0180C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01810 {
    u32 u00;
} Glob_00B01810;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0181C {
    u32 u00;
} Glob_00B0181C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01820 {
    u32 u00;
} Glob_00B01820;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B01828 {
    u32 u00;
} Glob_00B01828;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0182C {
    u32 u00;
} Glob_00B0182C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01830 {
    u32 u00;
} Glob_00B01830;

/* code: fields at fixed offsets (func_00a722c0, uEffect028_vf6) */
typedef struct Glob_00B01838 {
    u32 u00;
} Glob_00B01838;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0183C {
    u32 u00;
} Glob_00B0183C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01848 {
    u32 u00;
} Glob_00B01848;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0184C {
    u32 u00;
} Glob_00B0184C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01858 {
    u32 u00;
} Glob_00B01858;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0185C {
    u32 u00;
} Glob_00B0185C;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B01864 {
    u32 u00;
} Glob_00B01864;

/* code: fields at fixed offsets (func_00a722c0, uEffect028_vf6) */
typedef struct Glob_00B0186C {
    u32 u00;
} Glob_00B0186C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01870 {
    u32 u00;
} Glob_00B01870;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0187C {
    u32 u00;
} Glob_00B0187C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01880 {
    u32 u00;
} Glob_00B01880;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0188C {
    u32 u00;
} Glob_00B0188C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01890 {
    u32 u00;
} Glob_00B01890;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0189C {
    u32 u00;
} Glob_00B0189C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018A0 {
    u32 u00;
} Glob_00B018A0;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018AC {
    u32 u00;
} Glob_00B018AC;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018B0 {
    u32 u00;
} Glob_00B018B0;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018C0 {
    u32 u00;
} Glob_00B018C0;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018C4 {
    u32 u00;
} Glob_00B018C4;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018CC {
    u32 u00;
} Glob_00B018CC;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018D0 {
    u32 u00;
} Glob_00B018D0;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018D8 {
    u32 u00;
} Glob_00B018D8;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018DC {
    u32 u00;
} Glob_00B018DC;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018E4 {
    u32 u00;
} Glob_00B018E4;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018E8 {
    u32 u00;
} Glob_00B018E8;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018F0 {
    u32 u00;
} Glob_00B018F0;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B018F4 {
    u32 u00;
} Glob_00B018F4;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B018FC {
    u32 u00;
} Glob_00B018FC;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B01908 {
    u32 u00;
} Glob_00B01908;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B01914 {
    u32 u00;
} Glob_00B01914;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B01928 {
    u32 u00;
} Glob_00B01928;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B0194C {
    u32 u00;
} Glob_00B0194C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01950 {
    u32 u00;
} Glob_00B01950;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01954 {
    u32 u00;
} Glob_00B01954;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0195C {
    u32 u00;
} Glob_00B0195C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01960 {
    u32 u00;
} Glob_00B01960;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01964 {
    u32 u00;
} Glob_00B01964;

/* code: fields at fixed offsets (func_00a722c0) */
typedef struct Glob_00B01968 {
    u32 u00;
} Glob_00B01968;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B0196C {
    u32 u00;
} Glob_00B0196C;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01970 {
    u32 u00;
} Glob_00B01970;

/* code: fields at fixed offsets (uEffect028_vf6) */
typedef struct Glob_00B01974 {
    u32 u00;
} Glob_00B01974;

/* code: fields at fixed offsets (findEntryIndex_002985c8, findIndex) */
typedef struct Glob_00B019C0 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B019C0;

/* periodic: 31 records of 16 bytes, columns IIIJ */
typedef struct Rec_00B019FC {
    s32 i00;
    s32 i04;
    s32 i08;
    s16 h0C;
    s16 h0E;
} Rec_00B019FC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in getString; extent to the next reference or pointer */
typedef struct Arr_00B01DB0 {
    u32 v;
} Arr_00B01DB0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in loadResource_0051bd0c; extent to the next reference or pointer */
typedef struct Arr_00B01E8C {
    u32 v;
} Arr_00B01E8C;

/* code: fields at fixed offsets (formatMessageText, func_0027c814, func_0030877c) */
typedef struct Glob_00B01EC8 {
    x16 x00;
    x8 x02;
    u8 u03;
    u8 u04;
    x8 x05;
    x16 x06;
} Glob_00B01EC8;

/* code: fields at fixed offsets (calcRequiredSlotCount, findEntryById_00608900, findU16Entry) */
typedef struct Glob_00B01EF4 {
    x16 x00;
    u16 u02;
    u16 u04;
    u16 u06;
    u16 u08;
    x16 x0A;
} Glob_00B01EF4;

/* code: indexed u16 array (stride 2) in calcRequiredSlotCount, findEntryById_006089a4, func_005e58a0; extent to next reference */
typedef struct Arr_00B02046 {
    u16 v;
} Arr_00B02046;

/* code: indexed u16 array (stride 2) in func_005f68f4, func_0060894c; extent to next reference */
typedef struct Arr_00B0217A {
    u16 v;
} Arr_00B0217A;

/* code: indexed u16 array (stride 2) in func_005f68f4, func_006088a8; extent to next reference */
typedef struct Arr_00B021CE {
    u16 v;
} Arr_00B021CE;

/* code: fields at fixed offsets (calcRequiredSlotCount, findEntryById_00608900, findU16Entry) */
typedef struct Glob_00B02364 {
    x16 x00;
    u8 u02;
    x8 x03;
} Glob_00B02364;

/* code: fields at fixed offsets (func_001b1220, func_006103d8) */
typedef struct Glob_00B023A0 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B023A0;

/* code: fields at fixed offsets (func_001b1220, func_006103d8) */
typedef struct Glob_00B02420 {
    x16 x00;
    x8 x02;
    u8 u03;
} Glob_00B02420;

/* code: stride 4 from func_00601b20, func_0060df9c; 66 records to the next reference */
typedef struct Rec_00B02508 {
    u16 u00;
    x16 x02;
} Rec_00B02508;

/* periodic: 17 records of 8 bytes, columns JH */
typedef struct Rec_00B02610 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00B02610;

/* periodic: 15 records of 8 bytes, columns JH */
typedef struct Rec_00B02698 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00B02698;

/* periodic: 21 records of 8 bytes, columns JH */
typedef struct Rec_00B02718 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00B02718;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00B027F0 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00B027F0;

/* code: fields at fixed offsets (func_0057c648) */
typedef struct Glob_00B02830 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B02830;

/* code: fields at fixed offsets (func_0057f900) */
typedef struct Glob_00B0283C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B0283C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00893008, func_008954cc; extent to the next reference or pointer */
typedef struct Arr_00B02854 {
    u32 v;
} Arr_00B02854;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00892d38; extent to the next reference or pointer */
typedef struct Arr_00B0286C {
    u32 v;
} Arr_00B0286C;

/* code: fields at fixed offsets (printDebugMessage) */
typedef struct Glob_00B02978 {
    u32 u00;
} Glob_00B02978;

/* code: fields at fixed offsets (rQuestList_vf4) */
typedef struct Glob_00B02B8C {
    u32 u00;
    u32 u04;
} Glob_00B02B8C;

/* code: fields at fixed offsets (func_0013c500, func_0013c5ac, initFromTemplate) */
typedef struct Glob_00B02CB4 {
    ptr p00;
    u32 u04;
    ptr p08;
    u32 u0C;
    u32 u10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    u32 u24;
    ptr p28;
    u32 u2C;
    ptr p30;
    u32 u34;
    ptr p38;
    u32 u3C;
    ptr p40;
    u32 u44;
    ptr p48;
    x32 x4C;
    ptr p50;
    x32 x54;
    ptr p58;
    u32 u5C;
    ptr p60;
    u32 u64;
} Glob_00B02CB4;

/* code: fields at fixed offsets (func_0013c500, func_0013c5ac, initFromTemplate) */
typedef struct Glob_00B02D3C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
    u32 u58;
    u32 u5C;
    u32 u60;
    u32 u64;
    u32 u68;
    u32 u6C;
    u32 u70;
    u32 u74;
    u32 u78;
    u32 u7C;
    u32 u80;
    u32 u84;
    u32 u88;
    u32 u8C;
} Glob_00B02D3C;

/* code: fields at fixed offsets (updateBgmVolume) */
typedef struct Glob_00B02ECC {
    x16 x00;
    x8 x02;
    u8 u03;
} Glob_00B02ECC;

/* code: fields at fixed offsets (findEntryById_002cf428) */
typedef struct Glob_00B02F08 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B02F08;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_002cfe4c; extent to the next reference or pointer */
typedef struct Arr_00B030D8 {
    u32 v;
} Arr_00B030D8;

/* code: fields at fixed offsets (func_002d25e8) */
typedef struct Glob_00B03100 {
    x16 x00;
    x8 x02;
    u8 u03;
} Glob_00B03100;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_002d2914; extent to the next reference or pointer */
typedef struct Arr_00B03104 {
    u32 v;
} Arr_00B03104;

/* code: fields at fixed offsets (func_0088ee48, showMessage_0088f70c) */
typedef struct Glob_00B03324 {
    u32 u00;
    u32 u04;
} Glob_00B03324;

/* code: fields at fixed offsets (func_00889500, onInputKey) */
typedef struct Glob_00B03330 {
    u32 u00;
} Glob_00B03330;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0089151c; extent to the next reference or pointer */
typedef struct Arr_00B0333C {
    u32 v;
} Arr_00B0333C;

/* code: fields at fixed offsets (createBuffers_0088b818, func_0089151c) */
typedef struct Glob_00B03344 {
    u32 u00;
    x32 x04;
    u32 u08;
    u32 u0C;
} Glob_00B03344;

/* code: fields at fixed offsets (func_00889500, func_0088a7a0) */
typedef struct Glob_00B03354 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B03354;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0088f2ec, func_0088fb28; extent to the next reference or pointer */
typedef struct Arr_00B0336C {
    u32 v;
} Arr_00B0336C;

/* code: fields at fixed offsets (func_0088f924, showMessage_0088f70c) */
typedef struct Glob_00B03394 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B03394;

/* code: fields at fixed offsets (func_0088f924, showMessage_0088f70c) */
typedef struct Glob_00B03440 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B03440;

/* code: fields at fixed offsets (func_0089151c) */
typedef struct Glob_00B0344C {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B0344C;

/* code: fields at fixed offsets (func_0088e628) */
typedef struct Glob_00B0347C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B0347C;

/* code: fields at fixed offsets (func_0088afcc) */
typedef struct Glob_00B03488 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B03488;

/* code: fields at fixed offsets (func_0088afcc, func_0088f2ec) */
typedef struct Glob_00B034F8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B034F8;

/* code: fields at fixed offsets (func_0088afcc, func_0088f2ec) */
typedef struct Glob_00B035C4 {
    u32 u00;
    u32 u04;
} Glob_00B035C4;

/* code: fields at fixed offsets (func_0088ff5c, func_00890390) */
typedef struct Glob_00B035CC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B035CC;

/* code: fields at fixed offsets (func_0088ff5c, func_00890390) */
typedef struct Glob_00B0363C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B0363C;

/* code: fields at fixed offsets (func_003e49d4) */
typedef struct Glob_00B03C68 {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
} Glob_00B03C68;

/* code: fields at fixed offsets (func_0059686c, updateMenu) */
typedef struct Glob_00B04910 {
    u32 u00;
} Glob_00B04910;

/* code: fields at fixed offsets (func_0059686c, updateMenu) */
typedef struct Glob_00B04914 {
    u32 u00;
} Glob_00B04914;

/* code: fields at fixed offsets (checkKeyAssign) */
typedef struct Glob_00B0491C {
    u8 u00;
    x8 x01;
    x8 x02;
    u8 u03;
    x16 x04;
    u8 u06;
    x8 x07;
    x16 x08;
    u8 u0A;
    x8 x0B;
} Glob_00B0491C;

/* code: indexed u16 array (stride 2) in func_005fd9cc; extent to next reference */
typedef struct Arr_00B0492C {
    u16 v;
} Arr_00B0492C;

/* code: indexed u16 array (stride 2) in func_005fd9cc; extent to next reference */
typedef struct Arr_00B049B0 {
    u16 v;
} Arr_00B049B0;

/* code: indexed u16 array (stride 2) in func_005db9c8; extent to next reference */
typedef struct Arr_00B049E0 {
    u16 v;
} Arr_00B049E0;

/* code: fields at fixed offsets (checkKeyAssign) */
typedef struct Glob_00B04A10 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B04A10;

/* code: indexed u16 array (stride 2) in consumeAmmo, func_005cbcd0, updateInput_0061b03c; extent to next reference */
typedef struct Arr_00B04A20 {
    u16 v;
} Arr_00B04A20;

/* code: fields at fixed offsets (generateRandomName) */
typedef struct Glob_00B04A40 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B04A40;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005f6a88; extent to the next reference or pointer */
typedef struct Arr_00B04A54 {
    u32 v;
} Arr_00B04A54;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005f6a88; extent to the next reference or pointer */
typedef struct Arr_00B04A5C {
    u32 v;
} Arr_00B04A5C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005f6a88; extent to the next reference or pointer */
typedef struct Arr_00B04A64 {
    u32 v;
} Arr_00B04A64;

/* code: table[i][j] of u32 (stride 8, element 4) in func_005fe3c4; extent to next reference */
typedef struct Tab_00B04A6C {
    u32 v[2];
} Tab_00B04A6C;

/* code: fields at fixed offsets (func_005fdfdc) */
typedef struct Glob_00B04B14 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B04B14;

/* code: fields at fixed offsets (func_005fdfdc) */
typedef struct Glob_00B04B54 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B04B54;

/* code: stride 4 from updateState_00608b30; 41 records to the next reference */
typedef struct Rec_00B04B78 {
    u8 u00;
    x8 x01;
    s16 s02;
} Rec_00B04B78;

/* code: stride 4 from updateState_00602a74; 21 records to the next reference */
typedef struct Rec_00B04C1C {
    u32 u00;
} Rec_00B04C1C;

/* code: fields at fixed offsets (func_005e5fc4) */
typedef struct Glob_00B04C90 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B04C90;

/* code: fields at fixed offsets (nNetwork_nSharedMemory_Object_vf10) */
typedef struct Glob_00B04D68 {
    u32 u00;
    u32 u04;
} Glob_00B04D68;

/* code: fields at fixed offsets (createThread_00252a14) */
typedef struct Glob_00B04DA8 {
    ptr p00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B04DA8;

/* code: fields at fixed offsets (createInstance_00415d7c, func_00415aa4) */
typedef struct Glob_00B04E30 {
    u32 u00;
    u32 u04;
} Glob_00B04E30;

/* code: fields at fixed offsets (func_002db868) */
typedef struct Glob_00B04EAC {
    ptr p00;
    u32 u04;
} Glob_00B04EAC;

/* code: fields at fixed offsets (sAppLoadTask_cResourceElement_vf4) */
typedef struct Glob_00B05368 {
    ptr p00;
    f32 f04;
    u32 u08;
    f32 f0C;
} Glob_00B05368;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in formatText; extent to the next reference or pointer */
typedef struct Arr_00B05388 {
    u32 v;
} Arr_00B05388;

/* periodic: 7 records of 8 bytes, columns FJ */
typedef struct Rec_00B053D0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00B053D0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0029faf8, func_002a1390, func_002a23f8; extent to the next reference or pointer */
typedef struct Arr_00B05408 {
    u32 v;
} Arr_00B05408;

/* code: fields at fixed offsets (func_00885ed8) */
typedef struct Glob_00B055F8 {
    s16 s00;
    s16 s02;
} Glob_00B055F8;

/* code: fields at fixed offsets (func_00885c44, func_00885ed8) */
typedef struct Glob_00B0560C {
    s8 s00;
    x8 x01;
    s16 s02;
    s16 s04;
    s8 s06;
    x8 x07;
    x32 x08;
    x32 x0C;
    x16 x10;
    s16 s12;
    s16 s14;
    s16 s16;
    s16 s18;
    x16 x1A;
} Glob_00B0560C;

/* periodic: 8 records of 44 bytes, columns HHJHHHHJJHH */
typedef struct Rec_00B059D4 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    x32 x18;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 x24;
    x32 x28;
} Rec_00B059D4;

/* code: fields at fixed offsets (updateNeedle) */
typedef struct Glob_00B06D9C {
    x16 x00;
    u16 u02;
} Glob_00B06D9C;

/* code: fields at fixed offsets (func_005900d4) */
typedef struct Glob_00B06EE8 {
    u32 u00;
} Glob_00B06EE8;

/* code: fields at fixed offsets (func_005ed5dc) */
typedef struct Glob_00B06F20 {
    ptr p00;
    u32 u04;
} Glob_00B06F20;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in loadTexture; extent to the next reference or pointer */
typedef struct Arr_00B06F28 {
    u32 v;
} Arr_00B06F28;

/* code: fields at fixed offsets (func_0062c788, init_0013c928) */
typedef struct Glob_00B06FB0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    s32 i10;
    u32 u14;
    s32 i18;
    u32 u1C;
    s32 i20;
    u32 u24;
} Glob_00B06FB0;

/* code: indexed u16 array (stride 2) in func_00997b80; extent to next reference */
typedef struct Arr_00B06FD8 {
    u16 v;
} Arr_00B06FD8;

/* code: indexed u16 array (stride 2) in func_006282d4; extent to next reference */
typedef struct Arr_00B06FE2 {
    u16 v;
} Arr_00B06FE2;

/* code: indexed u16 array (stride 2) in func_006282d4; extent to next reference */
typedef struct Arr_00B06FFC {
    u16 v;
} Arr_00B06FFC;

/* code: fields at fixed offsets (func_006282d4) */
typedef struct Glob_00B0703C {
    x8 x00;
    u8 u01;
    x16 x02;
} Glob_00B0703C;

/* code: fields at fixed offsets (func_00896dc8) */
typedef struct Glob_00B07284 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B07284;

/* code: fields at fixed offsets (func_0089a034) */
typedef struct Glob_00B07294 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B07294;

/* code: fields at fixed offsets (func_008984ec) */
typedef struct Glob_00B072A8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B072A8;

/* code: fields at fixed offsets (func_008984ec) */
typedef struct Glob_00B072E4 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B072E4;

/* code: fields at fixed offsets (func_0063eb40, func_0063ed9c) */
typedef struct Glob_00B07300 {
    u32 u00;
} Glob_00B07300;

/* code: fields at fixed offsets (func_0063eb40, func_0063ed9c) */
typedef struct Glob_00B07388 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B07388;

/* code: fields at fixed offsets (func_0063ed9c) */
typedef struct Glob_00B07394 {
    u32 u00;
    u32 u04;
} Glob_00B07394;

/* code: fields at fixed offsets (func_0099dc9c) */
typedef struct Glob_00B0753C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0753C;

/* code: fields at fixed offsets (areAllFlagsSet_0099dc2c) */
typedef struct Glob_00B075A8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B075A8;

/* code: fields at fixed offsets (func_0099ac20) */
typedef struct Glob_00B075F8 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B075F8;

/* periodic: 8 records of 8 bytes, columns JI */
typedef struct Rec_00B07604 {
    s16 h00;
    s16 h02;
    s32 i04;
} Rec_00B07604;

/* code: fields at fixed offsets (func_0099ac20) */
typedef struct Glob_00B07644 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B07644;

/* code: fields at fixed offsets (func_0099a910) */
typedef struct Glob_00B076A8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B076A8;

/* code: fields at fixed offsets (getTableValue) */
typedef struct Glob_00B07770 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B07770;

/* code: fields at fixed offsets (uIDArenaBoardBG_vf58) */
typedef struct Glob_00B0783C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B0783C;

/* code: fields at fixed offsets (uIDCockpitAxe_vf58) */
typedef struct Glob_00B0784C {
    u32 u00;
    u32 u04;
} Glob_00B0784C;

/* code: fields at fixed offsets (uIDCockpitBox_vf58) */
typedef struct Glob_00B0785C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
} Glob_00B0785C;

/* code: fields at fixed offsets (uIDCockpitItem_vf58) */
typedef struct Glob_00B0789C {
    u32 u00;
} Glob_00B0789C;

/* code: fields at fixed offsets (uIDCockpitItem_vf58) */
typedef struct Glob_00B078A0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B078A0;

/* code: fields at fixed offsets (func_0034356c, func_00346458, func_00347544) */
typedef struct Glob_00B078F0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B078F0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in setupEnemyModel; extent to the next reference or pointer */
typedef struct Arr_00B07A30 {
    u32 v;
} Arr_00B07A30;

/* code: fields at fixed offsets (uIDCockpitPipe_vf58) */
typedef struct Glob_00B07A8C {
    u32 u00;
    ptr p04;
    u32 u08;
} Glob_00B07A8C;

/* code: fields at fixed offsets (uIDCockpitShareBox_vf58) */
typedef struct Glob_00B07AA4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
} Glob_00B07AA4;

/* code: fields at fixed offsets (uIDCockpitSign_vf58) */
typedef struct Glob_00B07AE8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B07AE8;

/* code: fields at fixed offsets (uIDCockpitSign_vf58) */
typedef struct Glob_00B07AF8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B07AF8;

/* code: fields at fixed offsets (uIDCockpitSign_vf58) */
typedef struct Glob_00B07B40 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B07B40;

/* code: fields at fixed offsets (func_002752f8, func_00275428, func_002fb870) */
typedef struct Glob_00B07B54 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
} Glob_00B07B54;

/* code: fields at fixed offsets (func_002752f8, func_00275428, func_002fb870) */
typedef struct Glob_00B07BB4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B07BB4;

/* code: fields at fixed offsets (uGUI_update, uIDCommonFrame_vf58) */
typedef struct Glob_00B07BD0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
} Glob_00B07BD0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0042a804; extent to the next reference or pointer */
typedef struct Arr_00B07C34 {
    u32 v;
} Arr_00B07C34;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0042b1b0, uIDCommonHunterNote_vf58; extent to the next reference or pointer */
typedef struct Arr_00B07C44 {
    u32 v;
} Arr_00B07C44;

/* code: fields at fixed offsets (func_0042b1b0) */
typedef struct Glob_00B07C58 {
    u32 u00;
} Glob_00B07C58;

/* code: fields at fixed offsets (uIDCommonMix_vf58) */
typedef struct Glob_00B07CCC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
} Glob_00B07CCC;

/* code: fields at fixed offsets (func_0036f8c4, uIDCommonPauch_initPouch) */
typedef struct Glob_00B07CFC {
    u32 u00;
} Glob_00B07CFC;

/* code: fields at fixed offsets (func_0036f8c4, uIDCommonPauch_initPouch) */
typedef struct Glob_00B07D20 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
} Glob_00B07D20;

/* code: fields at fixed offsets (func_0036f8c4, uIDCommonPauch_initPouch) */
typedef struct Glob_00B07D94 {
    u32 u00;
    u32 u04;
    ptr p08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00B07D94;

/* code: fields at fixed offsets (uIDCommonPauch_setupTexts) */
typedef struct Glob_00B07DB8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B07DB8;

/* code: fields at fixed offsets (func_0037611c) */
typedef struct Glob_00B07E40 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B07E40;

/* code: fields at fixed offsets (func_0037cf24, func_0037d8ec) */
typedef struct Glob_00B07E8C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B07E8C;

/* code: fields at fixed offsets (func_0037cf24, func_0037d8ec) */
typedef struct Glob_00B07EF8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
} Glob_00B07EF8;

/* code: fields at fixed offsets (func_0037d8ec, func_0037e234) */
typedef struct Glob_00B07F7C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00B07F7C;

/* code: fields at fixed offsets (func_0037cd10) */
typedef struct Glob_00B08020 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08020;

/* code: fields at fixed offsets (func_0037cd10) */
typedef struct Glob_00B08050 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B08050;

/* code: fields at fixed offsets (func_00459d3c) */
typedef struct Glob_00B08070 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B08070;

/* code: fields at fixed offsets (uIDLobbyShoCha1_vf58) */
typedef struct Glob_00B08084 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
} Glob_00B08084;

/* code: fields at fixed offsets (uIDLobbyShoCha4_vf58) */
typedef struct Glob_00B080B0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B080B0;

/* code: fields at fixed offsets (uIDLobbyShoCha4_vf58) */
typedef struct Glob_00B080EC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B080EC;

/* periodic: 4 records of 16 bytes, columns HIFF */
typedef struct Rec_00B0812C {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00B0812C;

/* code: fields at fixed offsets (uIDLobbyGuildCardView_updateText) */
typedef struct Glob_00B08178 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08178;

/* code: fields at fixed offsets (uIDLobbyGuildCardView_updateText) */
typedef struct Glob_00B08190 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08190;

/* code: fields at fixed offsets (getPartsOffset) */
typedef struct Glob_00B081AC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B081AC;

/* code: fields at fixed offsets (func_0046348c) */
typedef struct Glob_00B081D4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B081D4;

/* code: fields at fixed offsets (func_00463994) */
typedef struct Glob_00B081EC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B081EC;

/* code: fields at fixed offsets (func_0045ff48, func_00463994) */
typedef struct Glob_00B0821C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0821C;

/* code: fields at fixed offsets (func_004627c4) */
typedef struct Glob_00B0824C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0824C;

/* code: fields at fixed offsets (uIDLobbyGuildCardView_updateGuildCardView_00460e6c) */
typedef struct Glob_00B0827C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0827C;

/* code: fields at fixed offsets (uIDLobbyGuildCardView_updateGuildCardView_00460e6c) */
typedef struct Glob_00B08290 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08290;

/* code: fields at fixed offsets (uIDLobbyGuildCardView_setVisible) */
typedef struct Glob_00B082A4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B082A4;

/* code: fields at fixed offsets (uIDLobbyGuildCardView_setVisible) */
typedef struct Glob_00B082DC {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B082DC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00303094; extent to the next reference or pointer */
typedef struct Arr_00B082EC {
    u32 v;
} Arr_00B082EC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00303094; extent to the next reference or pointer */
typedef struct Arr_00B0831C {
    u32 v;
} Arr_00B0831C;

/* code: fields at fixed offsets (uIDLobbyKakoShoubi5_vf58) */
typedef struct Glob_00B08364 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
} Glob_00B08364;

/* code: fields at fixed offsets (uIDLobbyKakoShoubi6_vf58) */
typedef struct Glob_00B083BC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
    u32 u58;
    u32 u5C;
    u32 u60;
    u32 u64;
    u32 u68;
} Glob_00B083BC;

/* code: fields at fixed offsets (uIDLobbyKakoShoubi6_vf58) */
typedef struct Glob_00B08428 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08428;

/* code: fields at fixed offsets (uIDLobbyKakoShoubi6_vf58) */
typedef struct Glob_00B08474 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08474;

/* code: fields at fixed offsets (uIDLobbyMyhBox_vf58) */
typedef struct Glob_00B08488 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B08488;

/* code: fields at fixed offsets (uIDLobbyMyhGalleryUnderBG_vf58) */
typedef struct Glob_00B084A0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B084A0;

/* code: fields at fixed offsets (uIDLobbyMyhRoot_vf58) */
typedef struct Glob_00B0851C {
    u32 u00;
    u32 u04;
    u32 u08;
    x32 x0C;
    x32 x10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
    u32 u58;
    u32 u5C;
    u32 u60;
    u32 u64;
    u32 u68;
    u32 u6C;
    u32 u70;
    u32 u74;
    u32 u78;
    u32 u7C;
    u32 u80;
    ptr p84;
    u32 u88;
    u32 u8C;
    u32 u90;
    u32 u94;
    u32 u98;
    u32 u9C;
} Glob_00B0851C;

/* code: fields at fixed offsets (uIDLobbyPost_vf58) */
typedef struct Glob_00B085BC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
} Glob_00B085BC;

/* code: fields at fixed offsets (uIDLobbyPost_vf58) */
typedef struct Glob_00B085E4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B085E4;

/* code: fields at fixed offsets (uIDLobbyPost_vf58) */
typedef struct Glob_00B08618 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08618;

/* code: fields at fixed offsets (uIDStudioInfo_vf58, updateState_003050d8) */
typedef struct Glob_00B0864C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    x32 x18;
    x32 x1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
} Glob_00B0864C;

/* code: fields at fixed offsets (uIDStudioInfo_vf58) */
typedef struct Glob_00B0867C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0867C;

/* code: fields at fixed offsets (uIDStudioInfo_vf58) */
typedef struct Glob_00B086D8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B086D8;

/* code: fields at fixed offsets (uIDStudioInfo_vf58) */
typedef struct Glob_00B08730 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B08730;

/* code: fields at fixed offsets (func_00307050) */
typedef struct Glob_00B08748 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08748;

/* code: fields at fixed offsets (func_00306e64) */
typedef struct Glob_00B08770 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08770;

/* code: fields at fixed offsets (func_00307f80) */
typedef struct Glob_00B087E0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B087E0;

/* code: fields at fixed offsets (func_0030877c) */
typedef struct Glob_00B08808 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08808;

/* code: fields at fixed offsets (func_00303dd8) */
typedef struct Glob_00B08868 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08868;

/* code: fields at fixed offsets (uIDStudioRanking_vf58) */
typedef struct Glob_00B088B0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
} Glob_00B088B0;

/* code: fields at fixed offsets (uIDStudioRanking_vf58) */
typedef struct Glob_00B088E0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B088E0;

/* code: fields at fixed offsets (uIDStudioRanking_vf58) */
typedef struct Glob_00B08914 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08914;

/* code: fields at fixed offsets (uIDStudioRanking_vf58) */
typedef struct Glob_00B08948 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B08948;

/* code: fields at fixed offsets (uIDLobbyArmWrestle_vf58) */
typedef struct Glob_00B08960 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B08960;

/* code: fields at fixed offsets (func_0042c89c) */
typedef struct Glob_00B0896C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B0896C;

/* code: fields at fixed offsets (uIDLobbyExchangeReport_vf58) */
typedef struct Glob_00B08980 {
    u32 u00;
    u32 u04;
} Glob_00B08980;

/* code: fields at fixed offsets (uIDLobbyExchangeReport_vf58) */
typedef struct Glob_00B08988 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08988;

/* code: fields at fixed offsets (updateStatusText_00472994) */
typedef struct Glob_00B08A3C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B08A3C;

/* code: fields at fixed offsets (func_00472c60) */
typedef struct Glob_00B08A48 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B08A48;

/* code: fields at fixed offsets (uIDLobbyExchangeRoot_vf58) */
typedef struct Glob_00B08A54 {
    u32 u00;
    u32 u04;
} Glob_00B08A54;

/* code: fields at fixed offsets (uIDLobbyFarmFarm1_vf66) */
typedef struct Glob_00B08A64 {
    u32 u00;
} Glob_00B08A64;

/* code: fields at fixed offsets (initText) */
typedef struct Glob_00B08A8C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B08A8C;

/* code: fields at fixed offsets (func_0042d970) */
typedef struct Glob_00B08A98 {
    u32 u00;
} Glob_00B08A98;

/* code: fields at fixed offsets (uIDLobbyGuestHunter_vf58) */
typedef struct Glob_00B08A9C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B08A9C;

/* code: fields at fixed offsets (uIDLobbyGuestHunter_vf58) */
typedef struct Glob_00B08AB0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08AB0;

/* code: fields at fixed offsets (uIDLobbyGuestHunter_updateHunterInfo, uIDLobbyGuestHunter_updateLobbyGuestHunter, uIDLobbyGuestHunter_vf58) */
typedef struct Glob_00B08ADC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08ADC;

/* code: fields at fixed offsets (uIDLobbyGuestHunter_updateHunterInfo, uIDLobbyGuestHunter_updateLobbyGuestHunter, uIDLobbyGuestHunter_vf58) */
typedef struct Glob_00B08B00 {
    u32 u00;
    u32 u04;
    u32 u08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Glob_00B08B00;

/* code: fields at fixed offsets (uIDLobbyGuildCardMenu_vf58) */
typedef struct Glob_00B08B18 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
} Glob_00B08B18;

/* code: fields at fixed offsets (uIDLobbyGuildMaster_vf58) */
typedef struct Glob_00B08B58 {
    u32 u00;
} Glob_00B08B58;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateStatusText; extent to the next reference or pointer */
typedef struct Arr_00B08B64 {
    u32 v;
} Arr_00B08B64;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateStatusText; extent to the next reference or pointer */
typedef struct Arr_00B08B74 {
    u32 v;
} Arr_00B08B74;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateStatusText; extent to the next reference or pointer */
typedef struct Arr_00B08B84 {
    u32 v;
} Arr_00B08B84;

/* code: fields at fixed offsets (func_002b3784) */
typedef struct Glob_00B08BEC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
} Glob_00B08BEC;

/* code: fields at fixed offsets (uIDLobbyNpcMsg_vf58) */
typedef struct Glob_00B08C24 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
} Glob_00B08C24;

/* code: fields at fixed offsets (uIDLobbyOnline_vf66) */
typedef struct Glob_00B08C58 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B08C58;

/* code: fields at fixed offsets (uIDLobbyShoItemGet_vf58) */
typedef struct Glob_00B08C78 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B08C78;

/* code: fields at fixed offsets (uIDLobbyShoNew_vf58) */
typedef struct Glob_00B08C8C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B08C8C;

/* code: fields at fixed offsets (setSelectedItem) */
typedef struct Glob_00B08CA4 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B08CA4;

/* code: fields at fixed offsets (func_00452168, loadResources) */
typedef struct Glob_00B08D08 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    x32 x20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
} Glob_00B08D08;

/* code: fields at fixed offsets (loadResources_004546fc) */
typedef struct Glob_00B08D54 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B08D54;

/* code: fields at fixed offsets (loadResources_004546fc) */
typedef struct Glob_00B08D98 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08D98;

/* code: fields at fixed offsets (uIDLobbyShoTrade2_vf58) */
typedef struct Glob_00B08DA8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B08DA8;

/* code: fields at fixed offsets (uIDLobbyShoTrade3_vf58) */
typedef struct Glob_00B08DFC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B08DFC;

/* code: fields at fixed offsets (uIDLobbyShop_vf58) */
typedef struct Glob_00B08E44 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B08E44;

/* code: fields at fixed offsets (func_00277ab0, func_0027c0a4, uIDLobbyTop_updateLobbyState) */
typedef struct Glob_00B08E58 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
    u32 u58;
    u32 u5C;
    u32 u60;
    u32 u64;
    u32 u68;
} Glob_00B08E58;

/* code: fields at fixed offsets (uIDLobbyTop_vf58) */
typedef struct Glob_00B08EC4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08EC4;

/* code: fields at fixed offsets (uIDLobbyTop_vf58) */
typedef struct Glob_00B08F58 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08F58;

/* code: fields at fixed offsets (uIDLobbyTop_vf58) */
typedef struct Glob_00B08FB0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    x32 x1C;
    x32 x20;
    x32 x24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
} Glob_00B08FB0;

/* code: fields at fixed offsets (uIDLobbyTop_updateLobby, uIDLobbyTop_updateText) */
typedef struct Glob_00B08FE8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B08FE8;

/* code: fields at fixed offsets (uIDLobbyTop_updateLobby, uIDLobbyTop_updateText) */
typedef struct Glob_00B09078 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09078;

/* code: fields at fixed offsets (func_003f1c3c) */
typedef struct Glob_00B0908C {
    u32 u00;
    u32 u04;
} Glob_00B0908C;

/* code: fields at fixed offsets (uIDLobby_updateLobbyMembers) */
typedef struct Glob_00B09094 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B09094;

/* code: fields at fixed offsets (initPartsTexture) */
typedef struct Glob_00B090AC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B090AC;

/* code: fields at fixed offsets (initPartsTexture) */
typedef struct Glob_00B090C8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B090C8;

/* code: fields at fixed offsets (initPartsTexture) */
typedef struct Glob_00B090F8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B090F8;

/* code: fields at fixed offsets (initPartsTexture) */
typedef struct Glob_00B09114 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09114;

/* code: fields at fixed offsets (initPartsTexture) */
typedef struct Glob_00B09130 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09130;

/* code: fields at fixed offsets (initPartsTexture) */
typedef struct Glob_00B09160 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09160;

/* code: fields at fixed offsets (initPartsTexture) */
typedef struct Glob_00B09180 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09180;

/* code: fields at fixed offsets (func_002b758c) */
typedef struct Glob_00B091B4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B091B4;

/* code: fields at fixed offsets (func_002b758c) */
typedef struct Glob_00B091C4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B091C4;

/* code: fields at fixed offsets (func_002b758c) */
typedef struct Glob_00B091EC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B091EC;

/* code: fields at fixed offsets (func_002b758c) */
typedef struct Glob_00B09204 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09204;

/* code: fields at fixed offsets (func_002b758c) */
typedef struct Glob_00B0921C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
} Glob_00B0921C;

/* code: fields at fixed offsets (uIDStaffroll_vf58) */
typedef struct Glob_00B0924C {
    u32 u00;
    u32 u04;
} Glob_00B0924C;

/* code: fields at fixed offsets (func_003f3c10, func_003f3e50, loadTextures_003f5e8c) */
typedef struct Glob_00B09254 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B09254;

/* code: fields at fixed offsets (func_003f3e50) */
typedef struct Glob_00B09274 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09274;

/* code: fields at fixed offsets (func_003f3e50) */
typedef struct Glob_00B092C4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B092C4;

/* code: fields at fixed offsets (func_003f3c10) */
typedef struct Glob_00B09308 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09308;

/* code: fields at fixed offsets (func_003f3c10) */
typedef struct Glob_00B0933C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B0933C;

/* code: fields at fixed offsets (func_003f40cc) */
typedef struct Glob_00B09348 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09348;

/* code: fields at fixed offsets (uIDLobbyPost_updateTouchDrag) */
typedef struct Glob_00B0935C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0935C;

/* code: fields at fixed offsets (uIDLobbyPost_checkPostCondition) */
typedef struct Glob_00B09398 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09398;

/* code: fields at fixed offsets (func_003dc3d4) */
typedef struct Glob_00B093D4 {
    u32 u00;
    u32 u04;
} Glob_00B093D4;

/* code: fields at fixed offsets (func_003d4a78, func_003d69fc, initUi) */
typedef struct Glob_00B093DC {
    u32 u00;
} Glob_00B093DC;

/* code: fields at fixed offsets (func_003d4fa0, func_003d5648, func_003d5e18) */
typedef struct Glob_00B09404 {
    u32 u00;
} Glob_00B09404;

/* code: fields at fixed offsets (func_003d4fa0, func_003d5648, func_003d5e18) */
typedef struct Glob_00B09454 {
    u32 u00;
} Glob_00B09454;

/* code: fields at fixed offsets (func_003de478) */
typedef struct Glob_00B094A4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B094A4;

/* code: fields at fixed offsets (func_003de478) */
typedef struct Glob_00B095D8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B095D8;

/* code: fields at fixed offsets (func_003d4a78) */
typedef struct Glob_00B0970C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0970C;

/* code: fields at fixed offsets (uIDMakeCharacter_updateMakeCharacter_003d8fb8) */
typedef struct Glob_00B09734 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09734;

/* code: fields at fixed offsets (func_003dc8d8) */
typedef struct Glob_00B0975C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0975C;

/* code: fields at fixed offsets (uIDMakeCharacter_initParts) */
typedef struct Glob_00B097A4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B097A4;

/* code: fields at fixed offsets (func_003ddca0) */
typedef struct Glob_00B097EC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B097EC;

/* code: fields at fixed offsets (func_003dd094) */
typedef struct Glob_00B09834 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09834;

/* code: fields at fixed offsets (func_003dcdd8, func_003dcfe4) */
typedef struct Glob_00B09844 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09844;

/* code: fields at fixed offsets (func_003dcdd8, func_003dcfe4) */
typedef struct Glob_00B09870 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09870;

/* code: fields at fixed offsets (uIDMakeCharacter_makeCharacter) */
typedef struct Glob_00B098A8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B098A8;

/* code: fields at fixed offsets (uIDMakeCharacter_updateMakeCharacter_003dce50) */
typedef struct Glob_00B098F8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B098F8;

/* code: fields at fixed offsets (uIDMakeCharacter_findTouchedButton) */
typedef struct Glob_00B09930 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09930;

/* code: fields at fixed offsets (func_001f36f0, uIDCockpit_createInstance) */
typedef struct Glob_00B09A48 {
    ptr p00;
    u32 u04;
} Glob_00B09A48;

/* code: fields at fixed offsets (func_009a3e0c, func_009a4f94) */
typedef struct Glob_00B09A50 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00B09A50;

/* code: fields at fixed offsets (stopSound) */
typedef struct Glob_00B09A74 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09A74;

/* code: fields at fixed offsets (uAinpcPreview_vf6) */
typedef struct Glob_00B09A84 {
    s32 i00;
} Glob_00B09A84;

/* code: fields at fixed offsets (uAinpcPreview_setPreviewNpc, uAinpcPreview_setupPreview_002e9ff0) */
typedef struct Glob_00B09A8C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09A8C;

/* code: fields at fixed offsets (uAinpc_checkRandomChance) */
typedef struct Glob_00B09B84 {
    s16 s00;
    u16 u02;
    s16 s04;
    x16 x06;
} Glob_00B09B84;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_006670ec; extent to the next reference or pointer */
typedef struct Arr_00B09BC0 {
    u32 v;
} Arr_00B09BC0;

/* code: indexed u16 array (stride 2) in func_0066b414; extent to next reference */
typedef struct Arr_00B09CAC {
    u16 v;
} Arr_00B09CAC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0065d010; extent to the next reference or pointer */
typedef struct Arr_00B09D30 {
    u32 v;
} Arr_00B09D30;

/* code: fields at fixed offsets (sendChatMessage_00671e40) */
typedef struct Glob_00B09D54 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B09D54;

/* code: fields at fixed offsets (updatePhase_0065c2ec) */
typedef struct Glob_00B09E58 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B09E58;

/* code: fields at fixed offsets (func_0019f618, func_001a0e6c, func_001a0f6c) */
typedef struct Glob_00B09E6C {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B09E6C;

/* code: fields at fixed offsets (uEffect000_vf9) */
typedef struct Glob_00B09E70 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B09E70;

/* code: fields at fixed offsets (uEffect001_vf9) */
typedef struct Glob_00B09ECC {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00B09ECC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uEffect001_vf9; extent to the next reference or pointer */
typedef struct Arr_00B09ED8 {
    u32 v;
} Arr_00B09ED8;

/* code: fields at fixed offsets (uEffect001_vf9) */
typedef struct Glob_00B09EE4 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00B09EE4;

/* code: fields at fixed offsets (uEffect004_vf9) */
typedef struct Glob_00B09F58 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B09F58;

/* code: fields at fixed offsets (uEffect004_vf9) */
typedef struct Glob_00B09F60 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00B09F60;

/* code: indexed u16 array (stride 2) in func_001ad9d4, uEffect013_vf6; extent to next reference */
typedef struct Arr_00B09FB0 {
    u16 v;
} Arr_00B09FB0;

/* code: stride 8 from uEffect013_Mahi_vf9; 4 records to the next reference */
typedef struct Rec_00B09FDC {
    u32 u00;
    u32 u04;
} Rec_00B09FDC;

/* code: fields at fixed offsets (uEffect013_Mahi_vf9) */
typedef struct Glob_00B0A09C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B0A09C;

/* code: fields at fixed offsets (func_001ad9d4) */
typedef struct Glob_00B0A23C {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00B0A23C;

/* code: fields at fixed offsets (func_001ad9d4) */
typedef struct Glob_00B0A248 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
    x32 x08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B0A248;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001b1d30; extent to the next reference or pointer */
typedef struct Arr_00B0A2D4 {
    u32 v;
} Arr_00B0A2D4;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_001b1d30; extent to the next reference or pointer */
typedef struct Arr_00B0A30C {
    f32 v;
} Arr_00B0A30C;

/* code: stride 8 from func_001b3f9c, uEffect016_vf9; 6 records to the next reference */
typedef struct Rec_00B0A3D0 {
    f32 f00;
    f32 f04;
} Rec_00B0A3D0;

/* code: fields at fixed offsets (func_001b3f9c, uEffect016_vf9) */
typedef struct Glob_00B0A400 {
    u32 u00;
} Glob_00B0A400;

/* code: fields at fixed offsets (func_001ba2b4) */
typedef struct Glob_00B0A428 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B0A428;

/* code: fields at fixed offsets (uEffect020_update) */
typedef struct Glob_00B0A434 {
    x16 x00;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    x16 x06;
} Glob_00B0A434;

/* code: fields at fixed offsets (uEffect020_update) */
typedef struct Glob_00B0A478 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00B0A478;

/* code: fields at fixed offsets (uEffect020_update) */
typedef struct Glob_00B0A48C {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B0A48C;

/* code: fields at fixed offsets (uEffect020_update) */
typedef struct Glob_00B0A498 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00B0A498;

/* code: stride 16 from func_00160ee4, func_001c0c34, uEffect020_vf6; 10 records to the next reference */
typedef struct Rec_00B0A78C {
    u16 u00;
    u16 u02;
    u32 u04;
    u32 u08;
    x32 x0C;
} Rec_00B0A78C;

/* code: fields at fixed offsets (func_001c1ae0) */
typedef struct Glob_00B0A82C {
    u32 u00;
    u32 u04;
} Glob_00B0A82C;

/* code: indexed u16 array (stride 2) in uEffect025_vf6; extent to next reference */
typedef struct Arr_00B0A834 {
    u16 v;
} Arr_00B0A834;

/* code: fields at fixed offsets (uEffectCore_update) */
typedef struct Glob_00B0A8A0 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B0A8A0;

/* code: fields at fixed offsets (uEffectCore_update) */
typedef struct Glob_00B0A8A8 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B0A8A8;

/* code: fields at fixed offsets (uEffectCore_update) */
typedef struct Glob_00B0A8B0 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B0A8B0;

/* code: fields at fixed offsets (uEffectCore_update) */
typedef struct Glob_00B0A8B8 {
    f32 f00;
    f32 f04;
} Glob_00B0A8B8;

/* code: fields at fixed offsets (uEffectCore_update) */
typedef struct Glob_00B0A8E8 {
    f32 f00;
    f32 f04;
} Glob_00B0A8E8;

/* code: indexed u16 array (stride 2) in uEffect031_00_vf6; extent to next reference */
typedef struct Arr_00B0ABD0 {
    u16 v;
} Arr_00B0ABD0;

/* code: fields at fixed offsets (uEffect044_vf9) */
typedef struct Glob_00B0AC5C {
    f32 f00;
    f32 f04;
} Glob_00B0AC5C;

/* code: stride 8 from uEffect050_vf10; 5 records to the next reference */
typedef struct Rec_00B0ACAC {
    f32 f00;
    f32 f04;
} Rec_00B0ACAC;

/* code: stride 8 from uEffect050_vf10; 3 records to the next reference */
typedef struct Rec_00B0ACD4 {
    f32 f00;
    f32 f04;
} Rec_00B0ACD4;

/* code: stride 16 from uEffect063_vf9; 6 records to the next reference */
typedef struct Rec_00B0ACEC {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Rec_00B0ACEC;

/* code: stride 16 from func_001edc7c; 2 records to the next reference */
typedef struct Rec_00B0ADDC {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Rec_00B0ADDC;

/* code: stride 8 from uEffect065_vf6; 14 records to the next reference */
typedef struct Rec_00B0AED4 {
    s32 i00;
    u32 u04;
} Rec_00B0AED4;

/* code: stride 8 from uEffect065_vf6; 3 records to the next reference */
typedef struct Rec_00B0AF44 {
    s32 i00;
    u32 u04;
} Rec_00B0AF44;

/* code: fields at fixed offsets (uEffect065_update) */
typedef struct Glob_00B0AF5C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B0AF5C;

/* code: fields at fixed offsets (uEffect065_update) */
typedef struct Glob_00B0AF68 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B0AF68;

/* code: stride 16 from uEffect065_update; 7 records to the next reference */
typedef struct Rec_00B0AF74 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Rec_00B0AF74;

/* code: fields at fixed offsets (uEm066_updateHoming_0068f424, uEm066_updateMove_00687074) */
typedef struct Glob_00B0B0E8 {
    u32 u00;
    u32 u04;
} Glob_00B0B0E8;

/* code: fields at fixed offsets (func_0068dd78) */
typedef struct Glob_00B0B178 {
    u16 u00;
    x16 x02;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    f32 f14;
    f32 f18;
} Glob_00B0B178;

/* code: fields at fixed offsets (func_0083cc24) */
typedef struct Glob_00B0B1A4 {
    u16 u00;
    x16 x02;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    f32 f14;
    f32 f18;
} Glob_00B0B1A4;

/* code: fields at fixed offsets (func_00694180) */
typedef struct Glob_00B0B1C0 {
    f32 f00;
    f32 f04;
} Glob_00B0B1C0;

/* code: fields at fixed offsets (func_00694bf4) */
typedef struct Glob_00B0B1E8 {
    f32 f00;
    f32 f04;
} Glob_00B0B1E8;

/* code: fields at fixed offsets (uEm002_vf45, updateOpening) */
typedef struct Glob_00B0B210 {
    u32 u00;
    u32 u04;
} Glob_00B0B210;

/* code: fields at fixed offsets (uEm002_vf45, updateOpening) */
typedef struct Glob_00B0B250 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0B250;

/* code: fields at fixed offsets (func_0069f22c) */
typedef struct Glob_00B0B334 {
    u16 u00;
    x16 x02;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    f32 f14;
    f32 f18;
} Glob_00B0B334;

/* code: fields at fixed offsets (initItemNames, uEm003_vf39) */
typedef struct Glob_00B0B37C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
} Glob_00B0B37C;

/* code: fields at fixed offsets (initItemNames) */
typedef struct Glob_00B0B3D4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0B3D4;

/* code: fields at fixed offsets (func_006af334) */
typedef struct Glob_00B0B434 {
    u32 u00;
    u32 u04;
} Glob_00B0B434;

/* code: fields at fixed offsets (func_006ab0a4, func_006ad590) */
typedef struct Glob_00B0B5C4 {
    u32 u00;
    u32 u04;
} Glob_00B0B5C4;

/* code: fields at fixed offsets (func_006ab0a4, func_006ad590) */
typedef struct Glob_00B0B614 {
    u16 u00;
    x16 x02;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    f32 f14;
    f32 f18;
} Glob_00B0B614;

/* code: stride 8 from findItemIndex_006a675c; 3 records to the next reference */
typedef struct Rec_00B0B710 {
    u8 u00;
    u8 u01;
    x16 x02;
    u32 u04;
} Rec_00B0B710;

/* code: fields at fixed offsets (uEm004_vf45) */
typedef struct Glob_00B0B734 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0B734;

/* code: fields at fixed offsets (uEm004_vf45) */
typedef struct Glob_00B0B78C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0B78C;

/* code: fields at fixed offsets (func_006b8be8, func_006ba6a4, func_006ba834) */
typedef struct Glob_00B0B894 {
    u32 u00;
    u32 u04;
} Glob_00B0B894;

/* code: fields at fixed offsets (func_006bbd68) */
typedef struct Glob_00B0B8D4 {
    u32 u00;
    u32 u04;
} Glob_00B0B8D4;

/* code: fields at fixed offsets (func_006b6a84, func_006b7eb4) */
typedef struct Glob_00B0BC34 {
    u16 u00;
    x16 x02;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    f32 f14;
    f32 f18;
} Glob_00B0BC34;

/* code: fields at fixed offsets (uEm005_vf45) */
typedef struct Glob_00B0BF64 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0BF64;

/* code: fields at fixed offsets (uEm005_vf45) */
typedef struct Glob_00B0BFB4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0BFB4;

/* code: fields at fixed offsets (uEm006_vf45) */
typedef struct Glob_00B0C090 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0C090;

/* code: fields at fixed offsets (uEm006_vf45) */
typedef struct Glob_00B0C0F8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0C0F8;

/* code: fields at fixed offsets (func_006d15cc, updateState_006d4d94, update_006d51dc) */
typedef struct Glob_00B0C164 {
    u32 u00;
    u32 u04;
} Glob_00B0C164;

/* code: fields at fixed offsets (func_006d17d4) */
typedef struct Glob_00B0C1E4 {
    u32 u00;
    u32 u04;
} Glob_00B0C1E4;

/* code: fields at fixed offsets (func_006d1ac4) */
typedef struct Glob_00B0C2A4 {
    u32 u00;
    u32 u04;
} Glob_00B0C2A4;

/* code: fields at fixed offsets (uEm007_vf52, uEm066_updateHoming_006c9800) */
typedef struct Glob_00B0C2E4 {
    u32 u00;
    u32 u04;
} Glob_00B0C2E4;

/* code: fields at fixed offsets (func_006db128) */
typedef struct Glob_00B0C3B0 {
    u32 u00;
    u32 u04;
} Glob_00B0C3B0;

/* code: fields at fixed offsets (func_006db4c4) */
typedef struct Glob_00B0C3F0 {
    u32 u00;
    u32 u04;
} Glob_00B0C3F0;

/* code: fields at fixed offsets (func_006db70c) */
typedef struct Glob_00B0C430 {
    u32 u00;
    u32 u04;
} Glob_00B0C430;

/* periodic: 6 records of 20 bytes, columns HIHFF */
typedef struct Rec_00B0C474 {
    x32 x00;
    s32 i04;
    x32 x08;
    f32 f0C;
    f32 f10;
} Rec_00B0C474;

/* code: fields at fixed offsets (uEm008_initPartsResource) */
typedef struct Glob_00B0C4F4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0C4F4;

/* code: fields at fixed offsets (uEm008_initPartsResource) */
typedef struct Glob_00B0C568 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0C568;

/* code: fields at fixed offsets (func_006e82bc) */
typedef struct Glob_00B0C614 {
    u32 u00;
    u32 u04;
} Glob_00B0C614;

/* code: fields at fixed offsets (uEm009_vf45) */
typedef struct Glob_00B0C778 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0C778;

/* code: fields at fixed offsets (uEm009_vf45) */
typedef struct Glob_00B0C834 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0C834;

/* code: fields at fixed offsets (func_006f21b0) */
typedef struct Glob_00B0C914 {
    u32 u00;
    u32 u04;
} Glob_00B0C914;

/* code: fields at fixed offsets (func_006f2598) */
typedef struct Glob_00B0C954 {
    u32 u00;
    u32 u04;
} Glob_00B0C954;

/* code: fields at fixed offsets (uEm066_updateHoming_006f4a34) */
typedef struct Glob_00B0C994 {
    u32 u00;
    u32 u04;
} Glob_00B0C994;

/* code: fields at fixed offsets (func_006f8bec) */
typedef struct Glob_00B0CA18 {
    u32 u00;
    u32 u04;
} Glob_00B0CA18;

/* code: fields at fixed offsets (func_006fe524) */
typedef struct Glob_00B0CA64 {
    u32 u00;
    u32 u04;
} Glob_00B0CA64;

/* code: fields at fixed offsets (func_006fef04) */
typedef struct Glob_00B0CAA4 {
    u32 u00;
    u32 u04;
} Glob_00B0CAA4;

/* code: fields at fixed offsets (func_006ffbac) */
typedef struct Glob_00B0CAE4 {
    u32 u00;
    u32 u04;
} Glob_00B0CAE4;

/* code: fields at fixed offsets (func_0070a5a8, uEm066_execAction) */
typedef struct Glob_00B0CB28 {
    u32 u00;
    u32 u04;
} Glob_00B0CB28;

/* code: fields at fixed offsets (func_0070b150) */
typedef struct Glob_00B0CB68 {
    u32 u00;
    u32 u04;
} Glob_00B0CB68;

/* code: fields at fixed offsets (uEm066_startEscape_0070b2d4, uEm066_updateHoming_00709174) */
typedef struct Glob_00B0CBA8 {
    u32 u00;
    u32 u04;
} Glob_00B0CBA8;

/* code: fields at fixed offsets (func_0070b748) */
typedef struct Glob_00B0CBE8 {
    u32 u00;
    u32 u04;
} Glob_00B0CBE8;

/* code: fields at fixed offsets (updateFadeState) */
typedef struct Glob_00B0CC28 {
    u32 u00;
    u32 u04;
} Glob_00B0CC28;

/* code: fields at fixed offsets (updateFadeState) */
typedef struct Glob_00B0CC68 {
    u32 u00;
    u32 u04;
} Glob_00B0CC68;

/* code: fields at fixed offsets (func_0071779c, func_0071d5a4, func_0071d9ac) */
typedef struct Glob_00B0CE60 {
    u32 u00;
    u32 u04;
} Glob_00B0CE60;

/* code: fields at fixed offsets (func_00717bbc) */
typedef struct Glob_00B0CEA0 {
    u32 u00;
    u32 u04;
} Glob_00B0CEA0;

/* code: fields at fixed offsets (func_0072388c) */
typedef struct Glob_00B0CEE0 {
    u32 u00;
    u32 u04;
} Glob_00B0CEE0;

/* code: fields at fixed offsets (updateState_00734eb8) */
typedef struct Glob_00B0CF24 {
    u32 u00;
    u32 u04;
} Glob_00B0CF24;

/* code: fields at fixed offsets (uEm066_updateDead_0072f190) */
typedef struct Glob_00B0CF64 {
    u32 u00;
    u32 u04;
} Glob_00B0CF64;

/* code: fields at fixed offsets (func_007460c4, func_00746928, uEm019_updateState_00834120) */
typedef struct Glob_00B0D024 {
    u32 u00;
    u32 u04;
} Glob_00B0D024;

/* code: fields at fixed offsets (loadItemTable) */
typedef struct Glob_00B0D064 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0D064;

/* code: fields at fixed offsets (loadItemTable) */
typedef struct Glob_00B0D0D4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0D0D4;

/* code: fields at fixed offsets (func_0074e52c) */
typedef struct Glob_00B0D14C {
    u32 u00;
    u32 u04;
} Glob_00B0D14C;

/* code: fields at fixed offsets (func_0074e81c) */
typedef struct Glob_00B0D18C {
    u32 u00;
    u32 u04;
} Glob_00B0D18C;

/* code: fields at fixed offsets (func_0074e81c) */
typedef struct Glob_00B0D1CC {
    u32 u00;
    u32 u04;
} Glob_00B0D1CC;

/* code: fields at fixed offsets (updateColor_0074bb18) */
typedef struct Glob_00B0D20C {
    f32 f00;
    f32 f04;
} Glob_00B0D20C;

/* code: fields at fixed offsets (func_007593dc) */
typedef struct Glob_00B0D2E8 {
    u32 u00;
    u32 u04;
} Glob_00B0D2E8;

/* code: fields at fixed offsets (func_0075f004) */
typedef struct Glob_00B0D33C {
    u32 u00;
    u32 u04;
} Glob_00B0D33C;

/* code: fields at fixed offsets (func_00769c08) */
typedef struct Glob_00B0EB38 {
    u32 u00;
    u32 u04;
} Glob_00B0EB38;

/* code: fields at fixed offsets (func_00769c08) */
typedef struct Glob_00B0EB78 {
    u32 u00;
    u32 u04;
} Glob_00B0EB78;

/* code: fields at fixed offsets (func_00768380) */
typedef struct Glob_00B0EBB8 {
    u32 u00;
    u32 u04;
} Glob_00B0EBB8;

/* code: fields at fixed offsets (func_007674a4) */
typedef struct Glob_00B0EBF8 {
    u32 u00;
    u32 u04;
} Glob_00B0EBF8;

/* code: fields at fixed offsets (uEm024_vf45) */
typedef struct Glob_00B0EC78 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0EC78;

/* code: fields at fixed offsets (uEm025_searchNearEnemy) */
typedef struct Glob_00B0ED6C {
    u32 u00;
    u32 u04;
} Glob_00B0ED6C;

/* periodic: 4 records of 16 bytes, columns IIHF */
typedef struct Rec_00B0ED7C {
    s32 i00;
    s32 i04;
    x32 x08;
    f32 f0C;
} Rec_00B0ED7C;

/* code: indexed u16 array (stride 2) in func_0077fd10; extent to next reference */
typedef struct Arr_00B0EDC8 {
    u16 v;
} Arr_00B0EDC8;

/* code: indexed u16 array (stride 2) in func_0077fd10; extent to next reference */
typedef struct Arr_00B0EDF0 {
    u16 v;
} Arr_00B0EDF0;

/* code: fields at fixed offsets (func_00786974, func_007872b8) */
typedef struct Glob_00B0EE0C {
    u32 u00;
    u32 u04;
} Glob_00B0EE0C;

/* code: fields at fixed offsets (func_0078536c, func_00786a98) */
typedef struct Glob_00B0EE8C {
    u32 u00;
    u32 u04;
} Glob_00B0EE8C;

/* code: fields at fixed offsets (func_0078536c, func_00786a98) */
typedef struct Glob_00B0EF48 {
    u32 u00;
    x32 x04;
    u32 u08;
    x32 x0C;
    u32 u10;
    x32 x14;
    u32 u18;
    x32 x1C;
    u32 u20;
    x32 x24;
    u32 u28;
    u32 u2C;
} Glob_00B0EF48;

/* code: fields at fixed offsets (func_0078b74c, func_0078bb04) */
typedef struct Glob_00B0EF7C {
    u32 u00;
    u32 u04;
} Glob_00B0EF7C;

/* code: fields at fixed offsets (func_0078b74c) */
typedef struct Glob_00B0EFBC {
    u32 u00;
    u32 u04;
} Glob_00B0EFBC;

/* code: fields at fixed offsets (func_0079d0f8, uEm034_updateAction_0079ccf8) */
typedef struct Glob_00B0F104 {
    u32 u00;
    u32 u04;
} Glob_00B0F104;

/* code: fields at fixed offsets (func_0079d0f8, uEm034_updateAction_0079ccf8) */
typedef struct Glob_00B0F144 {
    u32 u00;
    u32 u04;
} Glob_00B0F144;

/* code: fields at fixed offsets (uEm036_vf40) */
typedef struct Glob_00B0F184 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B0F184;

/* code: fields at fixed offsets (func_007a4568) */
typedef struct Glob_00B0F19C {
    u32 u00;
    u32 u04;
} Glob_00B0F19C;

/* code: fields at fixed offsets (func_007b2e10) */
typedef struct Glob_00B0F1F0 {
    u32 u00;
    u32 u04;
} Glob_00B0F1F0;

/* code: fields at fixed offsets (func_007a7d60, func_007addcc) */
typedef struct Glob_00B0F1F8 {
    u32 u00;
    u32 u04;
} Glob_00B0F1F8;

/* code: fields at fixed offsets (func_007ae35c, func_007b194c) */
typedef struct Glob_00B0F238 {
    u32 u00;
    u32 u04;
} Glob_00B0F238;

/* code: fields at fixed offsets (func_007b1e7c, func_007b21c4) */
typedef struct Glob_00B0F2CC {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
    u16 u08;
    u16 u0A;
    u16 u0C;
    u16 u0E;
    u16 u10;
    u16 u12;
} Glob_00B0F2CC;

/* code: fields at fixed offsets (func_007a9cf8) */
typedef struct Glob_00B0F360 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0F360;

/* code: fields at fixed offsets (func_007a9cf8) */
typedef struct Glob_00B0F440 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0F440;

/* code: fields at fixed offsets (func_007a9cf8, uEm041_searchTarget) */
typedef struct Glob_00B0F4E8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0F4E8;

/* code: fields at fixed offsets (func_007a9cf8, uEm041_searchTarget) */
typedef struct Glob_00B0F558 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
} Glob_00B0F558;

/* code: fields at fixed offsets (uEm041_vf45) */
typedef struct Glob_00B0F590 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0F590;

/* code: fields at fixed offsets (uEm041_vf45) */
typedef struct Glob_00B0F63C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0F63C;

/* code: fields at fixed offsets (func_007c30f0) */
typedef struct Glob_00B0F6C4 {
    u32 u00;
    u32 u04;
} Glob_00B0F6C4;

/* code: fields at fixed offsets (func_007c317c) */
typedef struct Glob_00B0F744 {
    u32 u00;
    u32 u04;
} Glob_00B0F744;

/* code: fields at fixed offsets (func_007bc9b0) */
typedef struct Glob_00B0F8C4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
} Glob_00B0F8C4;

/* code: fields at fixed offsets (func_007bc9b0) */
typedef struct Glob_00B0F938 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
} Glob_00B0F938;

/* code: fields at fixed offsets (uEm046_loadParamTable) */
typedef struct Glob_00B0F970 {
    u32 u00;
} Glob_00B0F970;

/* code: fields at fixed offsets (func_007cf130) */
typedef struct Glob_00B0F98C {
    u32 u00;
    u32 u04;
} Glob_00B0F98C;

/* code: fields at fixed offsets (func_007cf6a0, func_007cf77c, updateMenu_007d6ab4) */
typedef struct Glob_00B0F9CC {
    u32 u00;
    u32 u04;
} Glob_00B0F9CC;

/* code: fields at fixed offsets (func_007cf6a0, func_007cf77c, updateMenu_007d6ab4) */
typedef struct Glob_00B0FA0C {
    u32 u00;
    u32 u04;
} Glob_00B0FA0C;

/* code: fields at fixed offsets (uEm046_loadParamTable) */
typedef struct Glob_00B0FA4C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0FA4C;

/* code: fields at fixed offsets (loadTextures_007d5f18) */
typedef struct Glob_00B0FAF8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0FAF8;

/* code: fields at fixed offsets (loadTextures_007d5f18) */
typedef struct Glob_00B0FBA0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B0FBA0;

/* code: fields at fixed offsets (uEm046_vf55) */
typedef struct Glob_00B0FBBC {
    f32 f00;
    f32 f04;
} Glob_00B0FBBC;

/* code: fields at fixed offsets (uEm047_vf45) */
typedef struct Glob_00B0FC0C {
    u32 u00;
    u32 u04;
} Glob_00B0FC0C;

/* code: fields at fixed offsets (func_007e1ba4) */
typedef struct Glob_00B0FD14 {
    u32 u00;
    u32 u04;
} Glob_00B0FD14;

/* code: fields at fixed offsets (func_007e3578, uEm047_vf45) */
typedef struct Glob_00B0FD5C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B0FD5C;

/* code: fields at fixed offsets (uEm047_vf45) */
typedef struct Glob_00B0FD70 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0FD70;

/* code: fields at fixed offsets (func_007e9698, func_007eac30, func_007eb0e4) */
typedef struct Glob_00B0FE50 {
    u32 u00;
    u32 u04;
} Glob_00B0FE50;

/* code: fields at fixed offsets (func_007e9698, func_007eac30, func_007eb0e4) */
typedef struct Glob_00B0FE90 {
    u32 u00;
    u32 u04;
} Glob_00B0FE90;

/* code: fields at fixed offsets (loadResources_007eb8b4) */
typedef struct Glob_00B0FED0 {
    u32 u00;
    u32 u04;
} Glob_00B0FED0;

/* code: fields at fixed offsets (loadResources_007eb8b4) */
typedef struct Glob_00B0FF18 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0FF18;

/* code: fields at fixed offsets (func_007f96dc, func_007fcbdc) */
typedef struct Glob_00B0FF60 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    u32 u10;
} Glob_00B0FF60;

/* code: fields at fixed offsets (func_00800778) */
typedef struct Glob_00B0FF78 {
    u32 u00;
    u32 u04;
} Glob_00B0FF78;

/* code: fields at fixed offsets (func_007f9b0c, func_00800778) */
typedef struct Glob_00B0FFB8 {
    u32 u00;
    u32 u04;
} Glob_00B0FFB8;

/* code: fields at fixed offsets (loadTextures_007f344c) */
typedef struct Glob_00B0FFF8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B0FFF8;

/* code: fields at fixed offsets (loadTextures_007f344c) */
typedef struct Glob_00B10054 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B10054;

/* code: fields at fixed offsets (loadTextures_007f344c) */
typedef struct Glob_00B100AC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B100AC;

/* code: stride 24 from uEm025_updateState_007fba2c; 2 records to the next reference */
typedef struct Rec_00B10104 {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
    u16 u08;
    u16 u0A;
    u16 u0C;
    u16 u0E;
    u16 u10;
    u16 u12;
    u16 u14;
    u16 u16;
} Rec_00B10104;

/* code: fields at fixed offsets (func_00806834) */
typedef struct Glob_00B10144 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B10144;

/* code: fields at fixed offsets (func_0080624c) */
typedef struct Glob_00B101B8 {
    u32 u00;
    u32 u04;
} Glob_00B101B8;

/* code: fields at fixed offsets (func_008066a8) */
typedef struct Glob_00B101F8 {
    u32 u00;
    u32 u04;
} Glob_00B101F8;

/* code: fields at fixed offsets (uEm066_updateDeath_00805b70, uEm066_updateHoming_00805e18, uEm066_updateState_0080cf50) */
typedef struct Glob_00B10238 {
    u32 u00;
    u32 u04;
} Glob_00B10238;

/* code: fields at fixed offsets (func_00806834, updateState_00807bb0) */
typedef struct Glob_00B10278 {
    u32 u00;
    u32 u04;
} Glob_00B10278;

/* code: fields at fixed offsets (calcPartsRotationMatrix, uEm066_vf45) */
typedef struct Glob_00B102B8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B102B8;

/* code: fields at fixed offsets (calcPartsRotationMatrix, uEm066_vf45) */
typedef struct Glob_00B10300 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B10300;

/* code: fields at fixed offsets (func_00813fd4, func_0081804c, uEm025_updateHoming_00813a4c) */
typedef struct Glob_00B10310 {
    u32 u00;
    u32 u04;
} Glob_00B10310;

/* code: fields at fixed offsets (func_00813fd4, func_0081804c, uEm025_updateHoming_00813a4c) */
typedef struct Glob_00B10350 {
    u32 u00;
    u32 u04;
} Glob_00B10350;

/* code: fields at fixed offsets (func_0081419c) */
typedef struct Glob_00B10390 {
    u32 u00;
    u32 u04;
} Glob_00B10390;

/* code: fields at fixed offsets (func_00814518) */
typedef struct Glob_00B103D0 {
    u32 u00;
    u32 u04;
} Glob_00B103D0;

/* code: fields at fixed offsets (func_00814808) */
typedef struct Glob_00B10410 {
    u32 u00;
    u32 u04;
} Glob_00B10410;

/* periodic: 5 records of 20 bytes, columns JHHHF */
typedef struct Rec_00B104B4 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
} Rec_00B104B4;

/* code: fields at fixed offsets (uEm074_vf55) */
typedef struct Glob_00B10524 {
    u32 u00;
    f32 f04;
    u32 u08;
    f32 f0C;
} Glob_00B10524;

/* code: fields at fixed offsets (uEm074_vf45) */
typedef struct Glob_00B1059C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B1059C;

/* code: fields at fixed offsets (uEm075_vf4, uEm075_vf53, uEm075_vf75) */
typedef struct Glob_00B105F4 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
} Glob_00B105F4;

/* code: stride 16 from func_008191d4, func_0081bf58; 5 records to the next reference */
typedef struct Rec_00B10648 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Rec_00B10648;

/* code: fields at fixed offsets (func_00822b60) */
typedef struct Glob_00B10698 {
    u32 u00;
    u32 u04;
} Glob_00B10698;

/* code: fields at fixed offsets (func_00822e04) */
typedef struct Glob_00B106D8 {
    u32 u00;
    u32 u04;
} Glob_00B106D8;

/* code: fields at fixed offsets (func_008233c0) */
typedef struct Glob_00B10718 {
    u32 u00;
    u32 u04;
} Glob_00B10718;

/* code: fields at fixed offsets (func_00823664) */
typedef struct Glob_00B10758 {
    u32 u00;
    u32 u04;
} Glob_00B10758;

/* code: fields at fixed offsets (uEm075_vf55) */
typedef struct Glob_00B10798 {
    u32 u00;
} Glob_00B10798;

/* code: fields at fixed offsets (uEm075_vf45) */
typedef struct Glob_00B107AC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B107AC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0081bf58, uEm075_vf49; extent to the next reference or pointer */
typedef struct Arr_00B1086C {
    u32 v;
} Arr_00B1086C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008191d4; extent to the next reference or pointer */
typedef struct Arr_00B108B8 {
    u32 v;
} Arr_00B108B8;

/* code: stride 8 from uEm075_vf75; 6 records to the next reference */
typedef struct Rec_00B1119C {
    x8 x00;
    u8 u01;
    s8 s02;
    x8 x03;
    x32 x04;
} Rec_00B1119C;

/* code: stride 8 from uEm075_vf75; 6 records to the next reference */
typedef struct Rec_00B111CC {
    x8 x00;
    u8 u01;
    s8 s02;
    x8 x03;
    x32 x04;
} Rec_00B111CC;

/* code: fields at fixed offsets (uEm075_vf48) */
typedef struct Glob_00B111FC {
    u16 u00;
    x16 x02;
} Glob_00B111FC;

/* code: fields at fixed offsets (uEm066_initByType) */
typedef struct Glob_00B11204 {
    u32 u00;
    u32 u04;
} Glob_00B11204;

/* periodic: 8 records of 24 bytes, columns IIPZPZ */
typedef struct Rec_00B11254 {
    s32 i00;
    s32 i04;
    ptr p08;
    x32 z0C;
    ptr p10;
    x32 z14;
} Rec_00B11254;

/* code: fields at fixed offsets (func_0085554c, uEm066_updateInScreen) */
typedef struct Glob_00B11314 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B11314;

/* code: fields at fixed offsets (uAppBloomFilter_FilterProperty_vf4, uAppBloomFilter_vf18) */
typedef struct Glob_00B11398 {
    u32 u00;
    u32 u04;
    x32 x08;
    x32 x0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
} Glob_00B11398;

/* periodic: 10 records of 16 bytes, columns HHFJ */
typedef struct Rec_00B113D8 {
    x32 x00;
    x32 x04;
    f32 f08;
    s16 h0C;
    s16 h0E;
} Rec_00B113D8;

/* code: fields at fixed offsets (uIDPanelButtonCamera_vf58) */
typedef struct Glob_00B114F0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B114F0;

/* code: fields at fixed offsets (uIDPanelButtonMultiCanteen_vf58) */
typedef struct Glob_00B1150C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B1150C;

/* code: fields at fixed offsets (uIDPanelButtonMultiCanteen_vf58) */
typedef struct Glob_00B1153C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B1153C;

/* code: fields at fixed offsets (func_004dc8f0, func_004dd1f0) */
typedef struct Glob_00B11588 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B11588;

/* code: fields at fixed offsets (func_00514e74, uIDPanelButtonMultiMogaInfoTab_vf58) */
typedef struct Glob_00B115D4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
} Glob_00B115D4;

/* code: fields at fixed offsets (uIDPanelScrollCanteen_initCanteenScrollPanel) */
typedef struct Glob_00B1160C {
    u32 u00;
    u32 u04;
} Glob_00B1160C;

/* code: fields at fixed offsets (uIDPanelScrollCanteen_initCanteenScrollPanel) */
typedef struct Glob_00B11614 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B11614;

/* code: fields at fixed offsets (uIDPanelScrollCanteen_initCanteenScrollPanel) */
typedef struct Glob_00B11640 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B11640;

/* code: fields at fixed offsets (uIDPanelScrollCanteen_initCanteenScrollPanel) */
typedef struct Glob_00B1167C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B1167C;

/* code: fields at fixed offsets (uIDPanelScrollQuestBoard_vf58) */
typedef struct Glob_00B1169C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B1169C;

/* code: fields at fixed offsets (uIDPanelScrollQuestBoard_vf58) */
typedef struct Glob_00B116B4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B116B4;

/* code: fields at fixed offsets (uIDLobbyFarmFarm1_updateFarm_0046a570, uIDPanelScrollTradeIO_vf58) */
typedef struct Glob_00B1173C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B1173C;

/* code: fields at fixed offsets (uIDPanelScrollTradePlace_vf58) */
typedef struct Glob_00B11758 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B11758;

/* code: fields at fixed offsets (uIDPanelScrollTradeSel_vf58) */
typedef struct Glob_00B11778 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
} Glob_00B11778;

/* code: fields at fixed offsets (uIDPanelCustom_vf72) */
typedef struct Glob_00B11794 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    s32 i18;
    s32 i1C;
    s32 i20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    s32 i34;
    s32 i38;
    s32 i3C;
    u32 u40;
    u32 u44;
    s32 i48;
    s32 i4C;
    u32 u50;
    x32 x54;
    s32 i58;
    s32 i5C;
    u32 u60;
    u32 u64;
    u32 u68;
    u32 u6C;
    u32 u70;
    u32 u74;
    u32 u78;
    u32 u7C;
    u32 u80;
    u32 u84;
    u32 u88;
    u32 u8C;
    u32 u90;
    u32 u94;
    u32 u98;
    u32 u9C;
    u32 uA0;
    u32 uA4;
    u32 uA8;
    u32 uAC;
    u32 uB0;
    u32 uB4;
    u32 uB8;
    s32 iBC;
} Glob_00B11794;

/* code: fields at fixed offsets (uIDPanelCustom_vf72) */
typedef struct Glob_00B1188C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B1188C;

/* code: fields at fixed offsets (updateEquipData) */
typedef struct Glob_00B118A0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    x32 x14;
    x32 x18;
    u32 u1C;
    u32 u20;
    x32 x24;
    x32 x28;
    u32 u2C;
    u32 u30;
} Glob_00B118A0;

/* code: fields at fixed offsets (updateEquipData) */
typedef struct Glob_00B118D4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B118D4;

/* code: fields at fixed offsets (updateEquipData) */
typedef struct Glob_00B1192C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    ptr p30;
    u32 u34;
    u32 u38;
} Glob_00B1192C;

/* code: fields at fixed offsets (uIDPanelModule_setupText) */
typedef struct Glob_00B11990 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
} Glob_00B11990;

/* code: fields at fixed offsets (uIDPanelModule_setupText) */
typedef struct Glob_00B119EC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B119EC;

/* code: fields at fixed offsets (uIDPanelModule_setupText) */
typedef struct Glob_00B11A34 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    ptr p50;
    u32 u54;
    u32 u58;
    u32 u5C;
    u32 u60;
    u32 u64;
    u32 u68;
} Glob_00B11A34;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12D54 {
    f32 f00;
    f32 f04;
} Glob_00B12D54;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12DA4 {
    f32 f00;
    f32 f04;
} Glob_00B12DA4;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12DD4 {
    f32 f00;
    f32 f04;
} Glob_00B12DD4;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12E04 {
    f32 f00;
    f32 f04;
} Glob_00B12E04;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12E3C {
    f32 f00;
    f32 f04;
} Glob_00B12E3C;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12E74 {
    f32 f00;
    f32 f04;
} Glob_00B12E74;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12E94 {
    f32 f00;
    f32 f04;
} Glob_00B12E94;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12F14 {
    f32 f00;
    f32 f04;
} Glob_00B12F14;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12F54 {
    f32 f00;
    f32 f04;
} Glob_00B12F54;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B12FC4 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B12FC4;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B13024 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13024;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B13094 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13094;

/* code: fields at fixed offsets (func_00248c7c) */
typedef struct Glob_00B130F4 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B130F4;

/* code: fields at fixed offsets (func_002438b4) */
typedef struct Glob_00B131E4 {
    f32 f00;
    f32 f04;
} Glob_00B131E4;

/* code: fields at fixed offsets (func_002438b4) */
typedef struct Glob_00B13214 {
    f32 f00;
    f32 f04;
} Glob_00B13214;

/* code: fields at fixed offsets (func_002438b4) */
typedef struct Glob_00B1324C {
    f32 f00;
    f32 f04;
} Glob_00B1324C;

/* code: fields at fixed offsets (func_002438b4) */
typedef struct Glob_00B1327C {
    f32 f00;
    f32 f04;
} Glob_00B1327C;

/* code: fields at fixed offsets (func_002438b4) */
typedef struct Glob_00B132B4 {
    f32 f00;
    f32 f04;
} Glob_00B132B4;

/* code: fields at fixed offsets (func_002438b4) */
typedef struct Glob_00B132E4 {
    f32 f00;
    f32 f04;
} Glob_00B132E4;

/* code: fields at fixed offsets (func_002438b4) */
typedef struct Glob_00B1331C {
    f32 f00;
    f32 f04;
} Glob_00B1331C;

/* code: fields at fixed offsets (func_002438b4) */
typedef struct Glob_00B1334C {
    f32 f00;
    f32 f04;
} Glob_00B1334C;

/* code: fields at fixed offsets (func_00240aec) */
typedef struct Glob_00B13664 {
    f32 f00;
    f32 f04;
} Glob_00B13664;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13AAC {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13AAC;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13B0C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13B0C;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13B6C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13B6C;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13BCC {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13BCC;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13C2C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13C2C;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13C8C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13C8C;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13CEC {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13CEC;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13D3C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13D3C;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13D9C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13D9C;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13DFC {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13DFC;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13E5C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13E5C;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13EBC {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13EBC;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13F1C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13F1C;

/* code: fields at fixed offsets (func_0024aad4) */
typedef struct Glob_00B13F7C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B13F7C;

/* code: fields at fixed offsets (func_00241770) */
typedef struct Glob_00B13FCC {
    f32 f00;
    f32 f04;
} Glob_00B13FCC;

/* code: fields at fixed offsets (func_00241770) */
typedef struct Glob_00B13FF4 {
    f32 f00;
    f32 f04;
} Glob_00B13FF4;

/* code: fields at fixed offsets (func_00241770) */
typedef struct Glob_00B1401C {
    f32 f00;
    f32 f04;
} Glob_00B1401C;

/* code: fields at fixed offsets (func_00241770) */
typedef struct Glob_00B14044 {
    f32 f00;
    f32 f04;
} Glob_00B14044;

/* code: fields at fixed offsets (func_00241770) */
typedef struct Glob_00B14064 {
    f32 f00;
    f32 f04;
} Glob_00B14064;

/* code: fields at fixed offsets (func_00241770) */
typedef struct Glob_00B140A4 {
    f32 f00;
    f32 f04;
} Glob_00B140A4;

/* code: fields at fixed offsets (func_00241770) */
typedef struct Glob_00B140BC {
    f32 f00;
    f32 f04;
} Glob_00B140BC;

/* code: fields at fixed offsets (func_00241770) */
typedef struct Glob_00B140D4 {
    f32 f00;
    f32 f04;
} Glob_00B140D4;

/* code: fields at fixed offsets (func_002c1ba4, uPlayerEquip_createInstance) */
typedef struct Glob_00B142EC {
    u32 u00;
} Glob_00B142EC;

/* code: fields at fixed offsets (uPlayerPreview_calcRandomRno) */
typedef struct Glob_00B143B8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B143B8;

/* code: fields at fixed offsets (func_008ef514, uPlayer_setEmSetRequest) */
typedef struct Glob_00B14470 {
    x8 x00;
    u8 u01;
    x16 x02;
    x16 x04;
    x8 x06;
    u8 u07;
} Glob_00B14470;

/* code: fields at fixed offsets (uPlayer_updateTimers) */
typedef struct Glob_00B14480 {
    u32 u00;
    u32 u04;
} Glob_00B14480;

/* code: fields at fixed offsets (func_009edac8) */
typedef struct Glob_00B146F4 {
    u32 u00;
    u32 u04;
} Glob_00B146F4;

/* code: fields at fixed offsets (func_009edac8) */
typedef struct Glob_00B146FC {
    u32 u00;
    u32 u04;
} Glob_00B146FC;

/* code: fields at fixed offsets (func_009edac8) */
typedef struct Glob_00B14704 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B14704;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uShell050_vf6; extent to the next reference or pointer */
typedef struct Arr_00B14738 {
    u32 v;
} Arr_00B14738;

/* code: stride 4 from uShell050_vf6; 4 records to the next reference */
typedef struct Rec_00B14788 {
    s16 s00;
    s16 s02;
} Rec_00B14788;

/* code: fields at fixed offsets (func_005361fc) */
typedef struct Glob_00B14964 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B14964;

/* code: fields at fixed offsets (getResourceLimit) */
typedef struct Glob_00B14A58 {
    u32 u00;
    x32 x04;
    u32 u08;
} Glob_00B14A58;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00a3851c; extent to the next reference or pointer */
typedef struct Arr_00B14AD0 {
    u32 v;
} Arr_00B14AD0;

/* code: fields at fixed offsets (getThreadPriority_004e5680) */
typedef struct Glob_00B14B14 {
    u32 u00;
} Glob_00B14B14;

/* code: fields at fixed offsets (sSaveData_checkSavePath, sSaveData_getCurrentThreadId) */
typedef struct Glob_00B14B58 {
    u32 u00;
    u32 u04;
} Glob_00B14B58;

/* code: fields at fixed offsets (MtCollisionMpr_vf14, MtCollisionMpr_vf15, func_001f7b90) */
typedef struct Glob_00B14DB0 {
    u32 u00;
    ptr p04;
    u32 u08;
    ptr p0C;
    f32 f10;
    f32 f14;
    f32 f18;
    ptr p1C;
    u32 u20;
    ptr p24;
} Glob_00B14DB0;

/* periodic: 14 records of 8 bytes, columns IH */
typedef struct Rec_00B14DD8 {
    s32 i00;
    x32 x04;
} Rec_00B14DD8;

/* periodic: 5 records of 16 bytes, columns ZPZI */
typedef struct Rec_00B34150 {
    x32 z00;
    ptr p04;
    x32 z08;
    s32 i0C;
} Rec_00B34150;

/* code: fields at fixed offsets (calcTriangleNormal_00211164) */
typedef struct Glob_00B341A0 {
    u32 u00;
    u32 u04;
    u32 u08;
    x32 x0C;
    u32 u10;
} Glob_00B341A0;

/* code: fields at fixed offsets (MtFile_FileInfo_findFirst, MtFile_FileInfo_open) */
typedef struct Glob_00B34228 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B34228;

/* code: fields at fixed offsets (func_0013cbb4) */
typedef struct Glob_00B34680 {
    u32 u00;
    u32 u04;
} Glob_00B34680;

/* code: fields at fixed offsets (func_0028bfc4, readProperty) */
typedef struct Glob_00B34690 {
    u32 u00;
    u32 u04;
} Glob_00B34690;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uMovie_vf12; extent to the next reference or pointer */
typedef struct Arr_00B34818 {
    u32 v;
} Arr_00B34818;

/* code: fields at fixed offsets (cGUIInstMessage_vf4, cGUIInstText_vf4, cGUIInstText_vf7) */
typedef struct Glob_00B349D4 {
    ptr p00;
    u32 u04;
    ptr p08;
    u32 u0C;
    u32 u10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    u32 u24;
    ptr p28;
    u32 u2C;
    ptr p30;
    u32 u34;
    ptr p38;
    u32 u3C;
    ptr p40;
    u32 u44;
    ptr p48;
    u32 u4C;
    ptr p50;
    u32 u54;
    ptr p58;
    u32 u5C;
    ptr p60;
    u32 u64;
    ptr p68;
    u32 u6C;
    ptr p70;
    u32 u74;
    ptr p78;
    u32 u7C;
    ptr p80;
    u32 u84;
    ptr p88;
    u32 u8C;
    ptr p90;
    u32 u94;
    ptr p98;
    u32 u9C;
    ptr pA0;
    u32 uA4;
} Glob_00B349D4;

/* code: fields at fixed offsets (cGUIInstMessage_vf4, cGUIInstText_vf4, cGUIInstText_vf7) */
typedef struct Glob_00B34AFC {
    ptr p00;
    u32 u04;
    u32 u08;
    u32 u0C;
    ptr p10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    u32 u24;
    ptr p28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
} Glob_00B34AFC;

/* periodic: 41 records of 8 bytes, columns IP */
typedef struct Rec_00B34B4C {
    s32 i00;
    ptr p04;
} Rec_00B34B4C;

/* code: fields at fixed offsets (cGUIInstAnimVariable_vf4) */
typedef struct Glob_00B34D38 {
    ptr p00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B34D38;

/* periodic: 70 records of 8 bytes, columns IP */
typedef struct Rec_00B34DD0 {
    s32 i00;
    ptr p04;
} Rec_00B34DD0;

/* periodic: 41 records of 8 bytes, columns IP */
typedef struct Rec_00B35008 {
    s32 i00;
    ptr p04;
} Rec_00B35008;

/* code: fields at fixed offsets (cGUIObjText_vf4) */
typedef struct Glob_00B35154 {
    u32 u00;
} Glob_00B35154;

/* periodic: 8 records of 8 bytes, columns IP */
typedef struct Rec_00B35158 {
    s32 i00;
    ptr p04;
} Rec_00B35158;

/* code: fields at fixed offsets (cGUIVarFloat_vf4, cGUIVarInt_vf4, cGUIVarInt_vf6) */
typedef struct Glob_00B35218 {
    f32 f00;
    f32 f04;
    f32 f08;
    ptr p0C;
    x32 x10;
    ptr p14;
    f32 f18;
    ptr p1C;
    f32 f20;
    ptr p24;
    f32 f28;
    ptr p2C;
    u32 u30;
    ptr p34;
    u32 u38;
    ptr p3C;
    x32 x40;
    ptr p44;
    f32 f48;
    ptr p4C;
    x32 x50;
    ptr p54;
    f32 f58;
    ptr p5C;
} Glob_00B35218;

/* periodic: 4 records of 12 bytes, columns ZPJ */
typedef struct Rec_00B35278 {
    x32 z00;
    ptr p04;
    s16 h08;
    s16 h0A;
} Rec_00B35278;

/* periodic: 13 records of 8 bytes, columns IP */
typedef struct Rec_00B353E4 {
    s32 i00;
    ptr p04;
} Rec_00B353E4;

/* code: fields at fixed offsets (uFilter_vf4) */
typedef struct Glob_00B3544C {
    u32 u00;
} Glob_00B3544C;

/* code: fields at fixed offsets (cZoneListenerEx_createInstance, init_002da49c) */
typedef struct Glob_00B35484 {
    u32 u00;
} Glob_00B35484;

/* code: fields at fixed offsets (cZoneLayout_cInGameGroupManager_createInstance, cZoneLayout_cInGameGroupManager_vf4, cZoneLayout_vf4) */
typedef struct Glob_00B35488 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
    u32 u58;
    u32 u5C;
    u32 u60;
} Glob_00B35488;

/* code: fields at fixed offsets (func_003a6e90, removeEntry_005a44b8) */
typedef struct Glob_00B354EC {
    u32 u00;
} Glob_00B354EC;

/* periodic: 25 records of 8 bytes, columns IP */
typedef struct Rec_00B3555C {
    s32 i00;
    ptr p04;
} Rec_00B3555C;

/* code: fields at fixed offsets (findItem_00579740, initMenuState) */
typedef struct Glob_00B35794 {
    u32 u00;
} Glob_00B35794;

/* code: fields at fixed offsets (findItem_00579740, initMenuState) */
typedef struct Glob_00B357C8 {
    u32 u00;
} Glob_00B357C8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in initTexture_00575ec0; extent to the next reference or pointer */
typedef struct Arr_00B358CC {
    u32 v;
} Arr_00B358CC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00575320; extent to the next reference or pointer */
typedef struct Arr_00B3591C {
    u32 v;
} Arr_00B3591C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00575a90; extent to the next reference or pointer */
typedef struct Arr_00B35964 {
    u32 v;
} Arr_00B35964;

/* code: fields at fixed offsets (func_00539d48, func_0053a9ec) */
typedef struct Glob_00B359CC {
    u32 u00;
    u32 u04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Glob_00B359CC;

/* code: fields at fixed offsets (nNetwork_nSharedMemory_Node_Disk_vf4, nNetwork_nSharedMemory_Node_Request_vf4, nNetwork_nSharedMemory_Node_vf4) */
typedef struct Glob_00B35A7C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
    u32 u58;
    u32 u5C;
    u32 u60;
    u32 u64;
    u32 u68;
    u32 u6C;
    u32 u70;
    u32 u74;
    u32 u78;
    u32 u7C;
} Glob_00B35A7C;

/* code: fields at fixed offsets (cParticleGeneratorLensFlare_vf21, cParticleGeneratorLiteBillboard_calcDrawPriority, cParticleGeneratorLiteBillboard_generate) */
typedef struct Glob_00B35B00 {
    u32 u00;
} Glob_00B35B00;

/* code: fields at fixed offsets (nPrim_PrimVertex_vf4) */
typedef struct Glob_00B35B08 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
} Glob_00B35B08;

/* code: fields at fixed offsets (cParticleGeneratorLensFlare_vf21, cParticleGeneratorLiteBillboard_calcDrawPriority, cParticleGeneratorLiteBillboard_generate) */
typedef struct Glob_00B35B58 {
    s32 i00;
} Glob_00B35B58;

/* code: fields at fixed offsets (nZone_ShapeInfoBase_vf4, nZone_ShapeInfoSphere_vf4) */
typedef struct Glob_00B35B60 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B35B60;

/* periodic: 61 records of 8 bytes, columns IP */
typedef struct Rec_00B35B6C {
    s32 i00;
    ptr p04;
} Rec_00B35B6C;

/* code: fields at fixed offsets (nZone_ShapeInfoBase_vf4, nZone_ShapeInfoSphere_vf4) */
typedef struct Glob_00B35D54 {
    u32 u00;
} Glob_00B35D54;

/* code: fields at fixed offsets (func_0058777c, nZone_ShapeInfoAABB_vf4, nZone_ShapeInfoCapsule_vf4) */
typedef struct Glob_00B35D60 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    x32 x48;
    x32 x4C;
    x32 x50;
    x32 x54;
    u32 u58;
    u32 u5C;
    u32 u60;
} Glob_00B35D60;

/* periodic: 11 records of 8 bytes, columns IP */
typedef struct Rec_00B35F08 {
    s32 i00;
    ptr p04;
} Rec_00B35F08;

/* code: fields at fixed offsets (rArchive_vf4) */
typedef struct Glob_00B35F60 {
    u32 u00;
} Glob_00B35F60;

/* code: fields at fixed offsets (func_00178948, rCollision_vf4) */
typedef struct Glob_00B360B8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    x32 x30;
    x32 x34;
    x32 x38;
    x32 x3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
} Glob_00B360B8;

/* code: fields at fixed offsets (func_00184878, func_00459238, rCollisionHeightField_vf4) */
typedef struct Glob_00B3610C {
    ptr p00;
    f32 f04;
    ptr p08;
    f32 f0C;
    f32 f10;
    f32 f14;
    ptr p18;
    x32 x1C;
    ptr p20;
    f32 f24;
    ptr p28;
    x32 x2C;
    ptr p30;
    u32 u34;
} Glob_00B3610C;

/* code: fields at fixed offsets (func_00184878, func_00459238, rCollisionHeightField_vf4) */
typedef struct Glob_00B36174 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B36174;

/* code: fields at fixed offsets (rGUI_vf4) */
typedef struct Glob_00B361F0 {
    f32 f00;
    f32 f04;
    ptr p08;
    x32 x0C;
    ptr p10;
    f32 f14;
    ptr p18;
    f32 f1C;
    ptr p20;
    f32 f24;
    ptr p28;
    f32 f2C;
    ptr p30;
    f32 f34;
    ptr p38;
    f32 f3C;
    ptr p40;
    f32 f44;
} Glob_00B361F0;

/* code: stride 8 from sApp_dtor, sApp_vf4; 8 records to the next reference */
typedef struct Rec_00B36594 {
    u32 u00;
    u32 u04;
} Rec_00B36594;

/* code: fields at fixed offsets (sArea_vf4) */
typedef struct Glob_00B36608 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B36608;

/* code: fields at fixed offsets (checkTriangleIntersection_00ac7228, checkTriangleIntersection_00ac7654, isHitTriangle_00ac68b8) */
typedef struct Glob_00B36840 {
    f32 f00;
} Glob_00B36840;

/* code: fields at fixed offsets (castRay_004116f4, checkTriangleIntersection, func_00180d48) */
typedef struct Glob_00B36844 {
    f32 f00;
    ptr p04;
    x32 x08;
    ptr p0C;
    u32 u10;
    ptr p14;
    u32 u18;
    ptr p1C;
    u32 u20;
    ptr p24;
    x32 x28;
    ptr p2C;
    x32 x30;
    ptr p34;
    u32 u38;
} Glob_00B36844;

/* code: fields at fixed offsets (func_00178984, func_00178a9c, func_0017f2a0) */
typedef struct Glob_00B369C8 {
    f32 f00;
    f32 f04;
    ptr p08;
    u32 u0C;
} Glob_00B369C8;

/* code: fields at fixed offsets (func_00178984, func_00178a9c, func_0017f2a0) */
typedef struct Glob_00B369F0 {
    ptr p00;
    u32 u04;
    ptr p08;
    u32 u0C;
    ptr p10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    x32 x24;
    ptr p28;
    x32 x2C;
    ptr p30;
    u32 u34;
    ptr p38;
    u32 u3C;
    ptr p40;
    u32 u44;
} Glob_00B369F0;

/* code: fields at fixed offsets (func_00167ea8, initEffect_00884d24, sAppEffect_createInstance) */
typedef struct Glob_00B36B08 {
    ptr p00;
    u32 u04;
    ptr p08;
    u32 u0C;
    u32 u10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    u32 u24;
    ptr p28;
    u32 u2C;
    ptr p30;
    u32 u34;
    ptr p38;
    u32 u3C;
    ptr p40;
    u32 u44;
    ptr p48;
    u32 u4C;
    ptr p50;
    u32 u54;
    ptr p58;
    u32 u5C;
    ptr p60;
    u32 u64;
    ptr p68;
    u32 u6C;
    ptr p70;
    u32 u74;
    ptr p78;
    u32 u7C;
    ptr p80;
    u32 u84;
    ptr p88;
    u32 u8C;
    ptr p90;
    u32 u94;
} Glob_00B36B08;

/* periodic: 4 records of 44 bytes, columns PPPPPPPPZPJ */
typedef struct Rec_00B36C04 {
    ptr p00;
    ptr p04;
    ptr p08;
    ptr p0C;
    ptr p10;
    ptr p14;
    ptr p18;
    ptr p1C;
    x32 z20;
    ptr p24;
    s16 h28;
    s16 h2A;
} Rec_00B36C04;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00a38b7c; extent to the next reference or pointer */
typedef struct Arr_00B36CD0 {
    u32 v;
} Arr_00B36CD0;

/* code: fields at fixed offsets (func_00167ea8, initEffect_00884d24, sAppEffect_createInstance) */
typedef struct Glob_00B36D18 {
    u32 u00;
} Glob_00B36D18;

/* code: fields at fixed offsets (func_00330764, sLtGpuParticle_vf4) */
typedef struct Glob_00B36E88 {
    u32 u00;
    u32 u04;
    x32 x08;
    x32 x0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
} Glob_00B36E88;

/* code: fields at fixed offsets (func_0032e3b8) */
typedef struct Glob_00B36ED0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B36ED0;

/* periodic: 132 records of 12 bytes, columns HII */
typedef struct Rec_00B36FA4 {
    x32 x00;
    s32 i04;
    s32 i08;
} Rec_00B36FA4;

/* code: fields at fixed offsets (func_0098acc4) */
typedef struct Glob_00B3775C {
    u32 u00;
} Glob_00B3775C;

/* code: fields at fixed offsets (func_0096b810, sLtSound_CategoryFilter_applyFilterParams, sLtSound_CategoryFilter_setFilterParams) */
typedef struct Glob_00B377CC {
    u32 u00;
    u32 u04;
    ptr p08;
    u32 u0C;
    ptr p10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    u32 u24;
    ptr p28;
    u32 u2C;
    ptr p30;
    u32 u34;
    ptr p38;
    u32 u3C;
    ptr p40;
    u32 u44;
    ptr p48;
    u32 u4C;
    ptr p50;
    u32 u54;
    ptr p58;
    u32 u5C;
    ptr p60;
    u32 u64;
    ptr p68;
    u32 u6C;
    ptr p70;
    u32 u74;
    ptr p78;
    u32 u7C;
    ptr p80;
    u32 u84;
    ptr p88;
    u32 u8C;
    ptr p90;
    u32 u94;
} Glob_00B377CC;

/* code: fields at fixed offsets (func_0096b810, sLtSound_CategoryFilter_applyFilterParams, sLtSound_CategoryFilter_setFilterParams) */
typedef struct Glob_00B37984 {
    ptr p00;
    u32 u04;
    u32 u08;
    u32 u0C;
    ptr p10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    u32 u24;
    ptr p28;
    u32 u2C;
    ptr p30;
    u32 u34;
    ptr p38;
    u32 u3C;
    ptr p40;
    u32 u44;
    ptr p48;
    u32 u4C;
    ptr p50;
    u32 u54;
    ptr p58;
    u32 u5C;
    ptr p60;
    u32 u64;
    ptr p68;
    u32 u6C;
    ptr p70;
    u32 u74;
    ptr p78;
    u32 u7C;
    ptr p80;
    u32 u84;
    ptr p88;
    u32 u8C;
    ptr p90;
    u32 u94;
    ptr p98;
    u32 u9C;
    ptr pA0;
    u32 uA4;
    ptr pA8;
    u32 uAC;
    ptr pB0;
    u32 uB4;
    ptr pB8;
    u32 uBC;
    ptr pC0;
    u32 uC4;
    ptr pC8;
    u32 uCC;
    ptr pD0;
    u32 uD4;
    ptr pD8;
    u32 uDC;
    ptr pE0;
    u32 uE4;
    ptr pE8;
    u32 uEC;
    ptr pF0;
    u32 uF4;
    ptr pF8;
    u32 uFC;
    ptr p100;
    u32 u104;
    ptr p108;
    u32 u10C;
    ptr p110;
    u32 u114;
    ptr p118;
    u32 u11C;
    ptr p120;
    u32 u124;
    ptr p128;
    u32 u12C;
    ptr p130;
    u32 u134;
    ptr p138;
    u32 u13C;
    ptr p140;
    u32 u144;
    ptr p148;
    u32 u14C;
    ptr p150;
    u32 u154;
    ptr p158;
    u32 u15C;
    ptr p160;
    u32 u164;
    ptr p168;
    u32 u16C;
    u32 u170;
    u32 u174;
    u32 u178;
    u32 u17C;
    u32 u180;
    u32 u184;
    u32 u188;
    u32 u18C;
    u32 u190;
    u32 u194;
    u32 u198;
    u32 u19C;
} Glob_00B37984;

/* code: fields at fixed offsets (func_00970fbc) */
typedef struct Glob_00B37D44 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B37D44;

/* code: fields at fixed offsets (func_004710f4, rLtSoundCategoryFilter_vf11) */
typedef struct Glob_00B37D9C {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B37D9C;

/* code: fields at fixed offsets (func_004710f4, rLtSoundCategoryFilter_vf11) */
typedef struct Glob_00B37DA4 {
    u32 u00;
} Glob_00B37DA4;

/* code: fields at fixed offsets (init_0032c854, rLtSoundReverb_vf11) */
typedef struct Glob_00B37DB4 {
    u32 u00;
} Glob_00B37DB4;

/* code: fields at fixed offsets (init_0032c854, rLtSoundReverb_vf11) */
typedef struct Glob_00B37DB8 {
    u32 u00;
} Glob_00B37DB8;

/* code: fields at fixed offsets (init_0032c854, rLtSoundReverb_vf11) */
typedef struct Glob_00B37DBC {
    u32 u00;
} Glob_00B37DBC;

/* code: fields at fixed offsets (init_0032c854, rLtSoundReverb_vf11) */
typedef struct Glob_00B37DC0 {
    u32 u00;
} Glob_00B37DC0;

/* code: fields at fixed offsets (init_0032c854, rLtSoundReverb_vf11) */
typedef struct Glob_00B37DCC {
    u32 u00;
} Glob_00B37DCC;

/* periodic: 45 records of 8 bytes, columns IP */
typedef struct Rec_00B37E8C {
    s32 i00;
    ptr p04;
} Rec_00B37E8C;

/* periodic: 7 records of 8 bytes, columns IP */
typedef struct Rec_00B38010 {
    s32 i00;
    ptr p04;
} Rec_00B38010;

/* periodic: 26 records of 8 bytes, columns IP */
typedef struct Rec_00B3804C {
    s32 i00;
    ptr p04;
} Rec_00B3804C;

/* code: fields at fixed offsets (sResource_TypeInfo_vf4) */
typedef struct Glob_00B3811C {
    u32 u00;
} Glob_00B3811C;

/* code: fields at fixed offsets (func_00991844) */
typedef struct Glob_00B38120 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B38120;

/* periodic: 25 records of 16 bytes, columns HIHI */
typedef struct Rec_00B38140 {
    x32 x00;
    s32 i04;
    x32 x08;
    s32 i0C;
} Rec_00B38140;

/* periodic: 21 records of 8 bytes, columns JH */
typedef struct Rec_00B382F8 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00B382F8;

/* periodic: 41 records of 8 bytes, columns IP */
typedef struct Rec_00B38470 {
    s32 i00;
    ptr p04;
} Rec_00B38470;

/* code: fields at fixed offsets (uBaseModel_vf4) */
typedef struct Glob_00B385B8 {
    u32 u00;
} Glob_00B385B8;

/* code: stride 8 from initRenderTargets; 3 records to the next reference */
typedef struct Rec_00B38614 {
    u32 u00;
    u32 u04;
} Rec_00B38614;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uBokehFilter_vf12; extent to the next reference or pointer */
typedef struct Arr_00B38684 {
    u32 v;
} Arr_00B38684;

/* periodic: 27 records of 8 bytes, columns IP */
typedef struct Rec_00B3871C {
    s32 i00;
    ptr p04;
} Rec_00B3871C;

/* periodic: 7 records of 8 bytes, columns IP */
typedef struct Rec_00B38834 {
    s32 i00;
    ptr p04;
} Rec_00B38834;

/* code: fields at fixed offsets (uCnsJointOffset_vf4) */
typedef struct Glob_00B3886C {
    u32 u00;
} Glob_00B3886C;

/* periodic: 5 records of 8 bytes, columns IP */
typedef struct Rec_00B3887C {
    s32 i00;
    ptr p04;
} Rec_00B3887C;

/* code: fields at fixed offsets (uCnsTinyChain_cChainGroup_vf4, uCnsTinyChain_cChainNode_vf4) */
typedef struct Glob_00B388A8 {
    ptr p00;
    u32 u04;
    ptr p08;
    u32 u0C;
    u32 u10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    u32 u24;
    ptr p28;
    u32 u2C;
    ptr p30;
    u32 u34;
    ptr p38;
    u32 u3C;
    ptr p40;
    u32 u44;
    ptr p48;
    u32 u4C;
    ptr p50;
    u32 u54;
    ptr p58;
    u32 u5C;
    ptr p60;
    u32 u64;
    ptr p68;
    u32 u6C;
    ptr p70;
    u32 u74;
    ptr p78;
    u32 u7C;
    ptr p80;
    u32 u84;
} Glob_00B388A8;

/* code: fields at fixed offsets (uCnsTinyChain_cChainGroup_vf4, uCnsTinyChain_cChainNode_vf4) */
typedef struct Glob_00B38960 {
    ptr p00;
    u32 u04;
    ptr p08;
    u32 u0C;
    ptr p10;
    u32 u14;
    ptr p18;
    u32 u1C;
} Glob_00B38960;

/* periodic: 5 records of 8 bytes, columns IP */
typedef struct Rec_00B38984 {
    s32 i00;
    ptr p04;
} Rec_00B38984;

/* code: fields at fixed offsets (uConstraint_vf4) */
typedef struct Glob_00B38AF0 {
    s32 i00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Glob_00B38AF0;

/* periodic: 4 records of 32 bytes, columns IIIIIIZP */
typedef struct Rec_00B38B08 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    ptr p1C;
} Rec_00B38B08;

/* code: fields at fixed offsets (uCrossFadeFilter_vf4) */
typedef struct Glob_00B38C34 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
    u32 u58;
    u32 u5C;
} Glob_00B38C34;

/* code: fields at fixed offsets (uDOFFilter_vf4) */
typedef struct Glob_00B38CA0 {
    f32 f00;
    f32 f04;
    f32 f08;
    ptr p0C;
    f32 f10;
    ptr p14;
    f32 f18;
    ptr p1C;
    f32 f20;
    ptr p24;
    f32 f28;
} Glob_00B38CA0;

/* periodic: 8 records of 12 bytes, columns HPF */
typedef struct Rec_00B38CE0 {
    x32 x00;
    ptr p04;
    f32 f08;
} Rec_00B38CE0;

/* periodic: 22 records of 8 bytes, columns IP */
typedef struct Rec_00B38D84 {
    s32 i00;
    ptr p04;
} Rec_00B38D84;

/* periodic: 30 records of 8 bytes, columns IP */
typedef struct Rec_00B38E44 {
    s32 i00;
    ptr p04;
} Rec_00B38E44;

/* periodic: 19 records of 8 bytes, columns IP */
typedef struct Rec_00B39044 {
    s32 i00;
    ptr p04;
} Rec_00B39044;

/* periodic: 20 records of 8 bytes, columns IP */
typedef struct Rec_00B39194 {
    s32 i00;
    ptr p04;
} Rec_00B39194;

/* code: fields at fixed offsets (uGUIScheduler_vf4, uGUISubtitles_Subtitles_vf4, uGUISubtitles_vf4) */
typedef struct Glob_00B39234 {
    u32 u00;
    f32 f04;
    f32 f08;
} Glob_00B39234;

/* code: fields at fixed offsets (uGas_vf10, uGas_vf4) */
typedef struct Glob_00B39244 {
    ptr p00;
    u32 u04;
    ptr p08;
    u32 u0C;
    u32 u10;
    u32 u14;
    ptr p18;
    u32 u1C;
    ptr p20;
    u32 u24;
    ptr p28;
    u32 u2C;
    ptr p30;
    u32 u34;
    ptr p38;
    u32 u3C;
    ptr p40;
    u32 u44;
    ptr p48;
    u32 u4C;
    ptr p50;
    u32 u54;
    ptr p58;
    u32 u5C;
    ptr p60;
    u32 u64;
    ptr p68;
    u32 u6C;
    ptr p70;
    u32 u74;
    ptr p78;
    u32 u7C;
    ptr p80;
    u32 u84;
    ptr p88;
    u32 u8C;
    ptr p90;
    u32 u94;
} Glob_00B39244;

/* code: fields at fixed offsets (uGas_vf10, uGas_vf4) */
typedef struct Glob_00B3941C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
} Glob_00B3941C;

/* code: fields at fixed offsets (func_00937048, func_009375fc, uPointShadow_vf10) */
typedef struct Glob_00B39AD8 {
    ptr p00;
    f32 f04;
    ptr p08;
    f32 f0C;
    f32 f10;
    f32 f14;
    ptr p18;
    u32 u1C;
    ptr p20;
} Glob_00B39AD8;

/* periodic: 4 records of 52 bytes, columns PPPPZPHPZPZPF */
typedef struct Rec_00B39AFC {
    ptr p00;
    ptr p04;
    ptr p08;
    ptr p0C;
    x32 z10;
    ptr p14;
    x32 x18;
    ptr p1C;
    x32 z20;
    ptr p24;
    x32 z28;
    ptr p2C;
    f32 f30;
} Rec_00B39AFC;

/* code: fields at fixed offsets (func_009375fc, uPointShadow_vf10, uSpotShadow_vf10) */
typedef struct Glob_00B39BD4 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    f32 f20;
    u32 u24;
} Glob_00B39BD4;

/* code: fields at fixed offsets (uEffect061_vf22, uModel_vf4) */
typedef struct Glob_00B39CE8 {
    ptr p00;
    u32 u04;
    ptr p08;
    f32 f0C;
    f32 f10;
} Glob_00B39CE8;

/* periodic: 4 records of 52 bytes, columns PPPPPPZPZPZPI */
typedef struct Rec_00B39CFC {
    ptr p00;
    ptr p04;
    ptr p08;
    ptr p0C;
    ptr p10;
    ptr p14;
    x32 z18;
    ptr p1C;
    x32 z20;
    ptr p24;
    x32 z28;
    ptr p2C;
    s32 i30;
} Rec_00B39CFC;

/* code: fields at fixed offsets (uEffect061_vf22, uModel_vf4) */
typedef struct Glob_00B39DD0 {
    u32 u00;
} Glob_00B39DD0;

/* code: fields at fixed offsets (func_0085fb04, uModel_Joint_vf4) */
typedef struct Glob_00B39E38 {
    f32 f00;
    f32 f04;
    f32 f08;
    ptr p0C;
    x32 x10;
    ptr p14;
    x32 x18;
    ptr p1C;
    f32 f20;
    ptr p24;
    f32 f28;
} Glob_00B39E38;

/* periodic: 4 records of 44 bytes, columns PPPPPPPPZZI */
typedef struct Rec_00B39E70 {
    ptr p00;
    ptr p04;
    ptr p08;
    ptr p0C;
    ptr p10;
    ptr p14;
    ptr p18;
    ptr p1C;
    x32 z20;
    x32 z24;
    s32 i28;
} Rec_00B39E70;

/* code: fields at fixed offsets (func_0085fb04, uModel_Joint_vf4) */
typedef struct Glob_00B39F20 {
    u32 u00;
    u32 u04;
} Glob_00B39F20;

/* code: fields at fixed offsets (uEffect061_vf22) */
typedef struct Glob_00B39F88 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B39F88;

/* code: fields at fixed offsets (func_00861aa8, uModel_Motion_vf4) */
typedef struct Glob_00B3A028 {
    ptr p00;
    f32 f04;
    ptr p08;
} Glob_00B3A028;

/* periodic: 4 records of 36 bytes, columns ZZZPZPZZI */
typedef struct Rec_00B3A034 {
    x32 z00;
    x32 z04;
    x32 z08;
    ptr p0C;
    x32 z10;
    ptr p14;
    x32 z18;
    x32 z1C;
    s32 i20;
} Rec_00B3A034;

/* code: fields at fixed offsets (func_00861aa8, uModel_Motion_vf4) */
typedef struct Glob_00B3A0C4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B3A0C4;

/* periodic: 22 records of 8 bytes, columns JP */
typedef struct Rec_00B3A344 {
    s16 h00;
    s16 h02;
    ptr p04;
} Rec_00B3A344;

/* code: fields at fixed offsets (uSceneCaptureEx_vf4, uSceneCapture_vf4) */
typedef struct Glob_00B3A3F4 {
    u32 u00;
} Glob_00B3A3F4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0030b728, func_0030b834, func_0030c1d8; extent to the next reference or pointer */
typedef struct Arr_00B3A3F8 {
    u32 v;
} Arr_00B3A3F8;

/* code: fields at fixed offsets (getInstance_00109dec) */
typedef struct Glob_00B3A7E8 {
    u32 u00;
} Glob_00B3A7E8;

/* code: fields at fixed offsets (func_0050aa98) */
typedef struct Glob_00B3A800 {
    u32 u00;
} Glob_00B3A800;

/* code: fields at fixed offsets (func_0010379c, func_0010386c) */
typedef struct Glob_00B3A824 {
    u32 u00;
    u32 u04;
} Glob_00B3A824;

/* code: fields at fixed offsets (func_00102230) */
typedef struct Glob_00B3A830 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B3A830;

/* code: fields at fixed offsets (func_001021f8) */
typedef struct Glob_00B3A834 {
    u32 u00;
} Glob_00B3A834;

/* code: fields at fixed offsets (func_004e9e24, svcCloseHandle_6) */
typedef struct Glob_00B3A838 {
    u32 u00;
    u32 u04;
} Glob_00B3A838;

/* code: fields at fixed offsets (func_00106250, func_00a4fee4, initStaticData) */
typedef struct Glob_00B3A84C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B3A84C;

/* code: fields at fixed offsets (func_001022c8, releaseAll) */
typedef struct Glob_00B3A868 {
    u32 u00;
    x32 x04;
    u32 u08;
} Glob_00B3A868;

/* code: fields at fixed offsets (getProcessId, getProcessId_0054c678) */
typedef struct Glob_00B3AA1C {
    u32 u00;
} Glob_00B3AA1C;

/* code: fields at fixed offsets (duplicateHandle) */
typedef struct Glob_00B3AA20 {
    u32 u00;
} Glob_00B3AA20;

/* code: fields at fixed offsets (func_00102368, svcCloseHandle_14) */
typedef struct Glob_00B3AA28 {
    u32 u00;
    u32 u04;
} Glob_00B3AA28;

/* code: fields at fixed offsets (func_00505008, func_0050505c, func_005050b0) */
typedef struct Glob_00B3AA54 {
    u32 u00;
} Glob_00B3AA54;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0053d128; extent to the next reference or pointer */
typedef struct Arr_00B3AAD4 {
    u32 v;
} Arr_00B3AAD4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in addHashEntry, calcCrc32, calcCrc32_0057a070; extent to the next reference or pointer */
typedef struct Arr_00B3AAF0 {
    u32 v;
} Arr_00B3AAF0;

/* code: fields at fixed offsets (checkDistance, func_00190018, func_0020d65c) */
typedef struct Glob_00B3B6F4 {
    s32 i00;
} Glob_00B3B6F4;

/* code: fields at fixed offsets (calcBoxCorners) */
typedef struct Glob_00B3B6F8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B3B6F8;

/* code: fields at fixed offsets (calcOffsetPosition) */
typedef struct Glob_00B3B7AC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B3B7AC;

/* code: fields at fixed offsets (MtCollisionUtil_MtFunc_createInstance) */
typedef struct Glob_00B3B7CC {
    u32 u00;
    u32 u04;
} Glob_00B3B7CC;

/* periodic: 4 records of 8 bytes, columns IP */
typedef struct Rec_00B3B810 {
    s32 i00;
    ptr p04;
} Rec_00B3B810;

/* code: fields at fixed offsets (func_0016b574, initDefaults_002ce858) */
typedef struct Glob_00B3BF44 {
    u32 u00;
    u32 u04;
} Glob_00B3BF44;

/* code: fields at fixed offsets (func_0016b574, initDefaults_002ce858) */
typedef struct Glob_00B3BF64 {
    u32 u00;
} Glob_00B3BF64;

/* code: fields at fixed offsets (cBlendState_createInstance, initFromTemplate_00236738) */
typedef struct Glob_00B3BF68 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B3BF68;

/* code: fields at fixed offsets (cGUIFontFilterBorder_vf6, cGUIFontFilterShadow_vf6, cGUIFontFilterTextureBlend_vf6) */
typedef struct Glob_00B3C028 {
    u32 u00;
    f32 f04;
    ptr p08;
    x32 x0C;
    ptr p10;
    f32 f14;
    ptr p18;
    f32 f1C;
    ptr p20;
    f32 f24;
} Glob_00B3C028;

/* code: fields at fixed offsets (cGUIFontFilterBorder_vf6, cGUIFontFilterShadow_vf6, cGUIFontFilterTextureBlend_vf6) */
typedef struct Glob_00B3C068 {
    ptr p00;
    f32 f04;
    ptr p08;
    f32 f0C;
    ptr p10;
    f32 f14;
    ptr p18;
    f32 f1C;
    ptr p20;
    f32 f24;
    ptr p28;
    u32 u2C;
    ptr p30;
    u32 u34;
    ptr p38;
    x32 x3C;
    ptr p40;
    x32 x44;
    ptr p48;
    u32 u4C;
    ptr p50;
    u32 u54;
    f32 f58;
    f32 f5C;
    u32 u60;
    u32 u64;
} Glob_00B3C068;

/* code: fields at fixed offsets (cGUIFontFilterTextureBlend_vf8) */
typedef struct Glob_00B3C0D0 {
    f32 f00;
    f32 f04;
    u32 u08;
    u32 u0C;
} Glob_00B3C0D0;

/* code: fields at fixed offsets (cGridCollision_load, func_0016d054, rCollisionHeightField_vf11) */
typedef struct Glob_00B3C1E4 {
    u32 u00;
} Glob_00B3C1E4;

/* code: fields at fixed offsets (cParticleGeneratorModel_vf20) */
typedef struct Glob_00B3C1E8 {
    u32 u00;
    u32 u04;
} Glob_00B3C1E8;

/* code: fields at fixed offsets (nCollision_cGeometryJoint_vf4, nCollision_cGeometry_vf4) */
typedef struct Glob_00B3C4A0 {
    ptr p00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B3C4A0;

/* code: fields at fixed offsets (addRequest_0055f6b0, popEntry_0055d364) */
typedef struct Glob_00B3C620 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B3C620;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00565ed8; extent to the next reference or pointer */
typedef struct Arr_00B3C634 {
    u32 v;
} Arr_00B3C634;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in appendDrawCommand; extent to the next reference or pointer */
typedef struct Arr_00B3C698 {
    u32 v;
} Arr_00B3C698;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005671a4; extent to the next reference or pointer */
typedef struct Arr_00B3C70C {
    u32 v;
} Arr_00B3C70C;

/* code: fields at fixed offsets (initFromData_00572ad4, nDraw_RenderTargetView_createInstance) */
typedef struct Glob_00B3C778 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B3C778;

/* code: fields at fixed offsets (initTexture) */
typedef struct Glob_00B3C784 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B3C784;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in rLtShader_compileShader; extent to the next reference or pointer */
typedef struct Arr_00B3CA20 {
    u32 v;
} Arr_00B3CA20;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in cGUIInstMessage_vf12, cGUIObjMessage_vf13, cGUIObjPolygon_vf13; extent to the next reference or pointer */
typedef struct Arr_00B3CB30 {
    u32 v;
} Arr_00B3CB30;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in cGUIInstMessage_vf12, cGUIObjMessage_vf13, cGUIObjTextureSet_vf13; extent to the next reference or pointer */
typedef struct Arr_00B3CB78 {
    u32 v;
} Arr_00B3CB78;

/* code: stride 12 from updateLerp; 16 records to the next reference */
typedef struct Rec_00B3CB88 {
    s32 i00;
    ptr p04;
    ptr p08;
} Rec_00B3CB88;

/* code: fields at fixed offsets (nPad_AccReader_vf4, nPad_GyroReader_vf4) */
typedef struct Glob_00B3D048 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
} Glob_00B3D048;

/* code: fields at fixed offsets (func_005b61b4) */
typedef struct Glob_00B3D3CC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B3D3CC;

/* periodic: 4 records of 20 bytes, columns IIPZP */
typedef struct Rec_00B3D8AC {
    s32 i00;
    s32 i04;
    ptr p08;
    x32 z0C;
    ptr p10;
} Rec_00B3D8AC;

/* code: fields at fixed offsets (uCnsGroup_cGroup_vf4) */
typedef struct Glob_00B3D8FC {
    u32 u00;
    u32 u04;
} Glob_00B3D8FC;

/* periodic: 49 records of 8 bytes, columns IP */
typedef struct Rec_00B3DA08 {
    s32 i00;
    ptr p04;
} Rec_00B3DA08;

/* periodic: 26 records of 8 bytes, columns IP */
typedef struct Rec_00B3DEA8 {
    s32 i00;
    ptr p04;
} Rec_00B3DEA8;

/* periodic: 12 records of 8 bytes, columns IP */
typedef struct Rec_00B3DF80 {
    s32 i00;
    ptr p04;
} Rec_00B3DF80;

/* code: indexed s16 array (stride 2) in func_00132614; extent to next reference */
typedef struct Arr_00B3EACC {
    s16 v;
} Arr_00B3EACC;

/* code: fields at fixed offsets (func_004f1310, getThreadId) */
typedef struct Glob_00B43018 {
    u32 u00;
} Glob_00B43018;

/* code: stride 16 from rGUI_setInstance; 298 records to the next reference */
typedef struct Rec_00B4309C {
    u32 u00;
    s32 i04;
    s32 i08;
    x32 x0C;
} Rec_00B4309C;

/* code: stride 8 from rGUI_setInstance; 194 records to the next reference */
typedef struct Rec_00B4433C {
    u32 u00;
    s32 i04;
} Rec_00B4433C;

/* code: fields at fixed offsets (func_00507284, func_005086dc, initStatic) */
typedef struct Glob_00B449E8 {
    u32 u00;
    u32 u04;
} Glob_00B449E8;

/* code: fields at fixed offsets (func_005076a8) */
typedef struct Glob_00B449F0 {
    u32 u00;
} Glob_00B449F0;

/* code: fields at fixed offsets (func_0010ba8c) */
typedef struct Glob_00B449F4 {
    u32 u00;
} Glob_00B449F4;

/* code: stride 16 from func_0053bda4, updatePosition; 257 records to the next reference */
typedef struct Rec_00B449FC {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
} Rec_00B449FC;

/* code: table[i][j] of u32 (stride 8, element 4) in draw_005016e4; extent to next reference */
typedef struct Tab_00B45A24 {
    u32 v[2];
} Tab_00B45A24;

/* periodic: 19 records of 20 bytes, columns HIIFI */
typedef struct Rec_00B45A64 {
    x32 x00;
    s32 i04;
    s32 i08;
    f32 f0C;
    s32 i10;
} Rec_00B45A64;

/* code: fields at fixed offsets (initMessage) */
typedef struct Glob_00B45BF4 {
    x8 x00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00B45BF4;

/* code: fields at fixed offsets (func_0015a6d0, rGrassWind_cParamSet_vf4, rGrassWind_vf4) */
typedef struct Glob_00B45ED8 {
    u32 u00;
    u32 u04;
    x32 x08;
    x32 x0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u32 u34;
    u32 u38;
    u32 u3C;
    u32 u40;
    u32 u44;
    u32 u48;
    u32 u4C;
    u32 u50;
    u32 u54;
    u32 u58;
    u32 u5C;
} Glob_00B45ED8;

/* code: fields at fixed offsets (deflate, deflateInit2_) */
typedef struct Glob_00B48EF4 {
    u32 u00;
    x32 x04;
    u32 u08;
} Glob_00B48EF4;

/* code: fields at fixed offsets (downloadFile, func_004f42b0, threadMain_004f4474) */
typedef struct Glob_00B48F0C {
    ptr p00;
    u32 u04;
    ptr p08;
    u32 u0C;
    ptr p10;
    u32 u14;
    ptr p18;
    u32 u1C;
} Glob_00B48F0C;

/* code: fields at fixed offsets (initArray) */
typedef struct Glob_00B490EC {
    u16 u00;
    x16 x02;
} Glob_00B490EC;

/* code: fields at fixed offsets (func_004ef93c) */
typedef struct Glob_00B49190 {
    ptr p00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B49190;

/* code: fields at fixed offsets (func_004f3848) */
typedef struct Glob_00B491A0 {
    ptr p00;
    u32 u04;
} Glob_00B491A0;

/* code: fields at fixed offsets (func_00507620, func_005076f4, func_005077ac) */
typedef struct Glob_00B492C4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
} Glob_00B492C4;

/* code: stride 4 from func_004fd290; 2574 records to the next reference */
typedef struct Rec_00B492EC {
    u16 u00;
    u16 u02;
} Rec_00B492EC;

/* code: stride 8 from allocFromPool; 132 records to the next reference */
typedef struct Rec_00B4BF44 {
    u32 u00;
    u32 u04;
} Rec_00B4BF44;

/* code: fields at fixed offsets (cAITask_createInstance, func_00872bc0) */
typedef struct Glob_00B4C3A0 {
    u32 u00;
    u32 u04;
    ptr p08;
    u32 u0C;
} Glob_00B4C3A0;

/* code: fields at fixed offsets (func_004f083c) */
typedef struct Glob_00B4C618 {
    u32 u00;
    u32 u04;
} Glob_00B4C618;

/* periodic: 4 records of 24 bytes, columns ZPPPPI */
typedef struct Rec_00B4F8A4 {
    x32 z00;
    ptr p04;
    ptr p08;
    ptr p0C;
    ptr p10;
    s32 i14;
} Rec_00B4F8A4;

/* code: fields at fixed offsets (MtFile_openFile, MtFile_openFile_005aa818, func_00103564) */
typedef struct Glob_00B70674 {
    u32 u00;
} Glob_00B70674;

/* code: fields at fixed offsets (MtFile_openFile, MtFile_openFile_005aa818, func_00103564) */
typedef struct Glob_00B70694 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B70694;

/* code: fields at fixed offsets (formatErrorText, func_00502668) */
typedef struct Glob_00B7077C {
    u32 u00;
    x32 x04;
    x32 x08;
    u32 u0C;
    u32 u10;
} Glob_00B7077C;

/* code: fields at fixed offsets (func_00502ac0) */
typedef struct Glob_00B707EC {
    u32 u00;
    x32 x04;
    x32 x08;
    u32 u0C;
    u32 u10;
} Glob_00B707EC;

/* periodic: 5 records of 36 bytes, columns PPPPPPPPI */
typedef struct Rec_00B720C0 {
    ptr p00;
    ptr p04;
    ptr p08;
    ptr p0C;
    ptr p10;
    ptr p14;
    ptr p18;
    ptr p1C;
    s32 i20;
} Rec_00B720C0;

/* periodic: 5 records of 36 bytes, columns PPPPPPPPI */
typedef struct Rec_00B722C4 {
    ptr p00;
    ptr p04;
    ptr p08;
    ptr p0C;
    ptr p10;
    ptr p14;
    ptr p18;
    ptr p1C;
    s32 i20;
} Rec_00B722C4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in createQuadVertices, createShadowQuad, func_00194e84; extent to the next reference or pointer */
typedef struct Arr_00B77960 {
    u32 v;
} Arr_00B77960;

/* code: fields at fixed offsets (func_0018657c) */
typedef struct Glob_00B779C8 {
    u32 u00;
    u32 u04;
} Glob_00B779C8;

/* code: fields at fixed offsets (cPlayerBase_WeaponCallback_vf13, calcDirection_0025aea8, calcNormal_0033b4b4) */
typedef struct Glob_00B779F8 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B779F8;

/* code: fields at fixed offsets (func_00ac9714) */
typedef struct Glob_00B77A04 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00B77A04;

/* code: fields at fixed offsets (func_00acc250) */
typedef struct Glob_00B77A10 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77A10;

/* code: fields at fixed offsets (func_00acc250) */
typedef struct Glob_00B77A24 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77A24;

/* code: fields at fixed offsets (func_00acc250) */
typedef struct Glob_00B77A38 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77A38;

/* code: fields at fixed offsets (func_00acc250) */
typedef struct Glob_00B77A4C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77A4C;

/* code: fields at fixed offsets (func_00ace0e0) */
typedef struct Glob_00B77A60 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77A60;

/* code: fields at fixed offsets (func_00ace0e0) */
typedef struct Glob_00B77A74 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77A74;

/* code: fields at fixed offsets (func_00ace0e0) */
typedef struct Glob_00B77A88 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77A88;

/* code: fields at fixed offsets (func_00ace0e0) */
typedef struct Glob_00B77A9C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77A9C;

/* code: fields at fixed offsets (func_00acfddc) */
typedef struct Glob_00B77AB0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77AB0;

/* code: fields at fixed offsets (func_00acfddc) */
typedef struct Glob_00B77AC4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77AC4;

/* code: fields at fixed offsets (func_00acfddc) */
typedef struct Glob_00B77AD8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77AD8;

/* code: fields at fixed offsets (func_00acfddc) */
typedef struct Glob_00B77AEC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77AEC;

/* code: fields at fixed offsets (func_00ad2038) */
typedef struct Glob_00B77B00 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77B00;

/* code: fields at fixed offsets (func_00ad2038) */
typedef struct Glob_00B77B14 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77B14;

/* code: fields at fixed offsets (func_00ad2038) */
typedef struct Glob_00B77B28 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77B28;

/* code: fields at fixed offsets (func_00ad2038) */
typedef struct Glob_00B77B3C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77B3C;

/* code: fields at fixed offsets (func_00ad3d78) */
typedef struct Glob_00B77B50 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77B50;

/* code: fields at fixed offsets (func_00ad3d78) */
typedef struct Glob_00B77B64 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77B64;

/* code: fields at fixed offsets (func_00ad3d78) */
typedef struct Glob_00B77B78 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77B78;

/* code: fields at fixed offsets (func_00ad3d78) */
typedef struct Glob_00B77B8C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77B8C;

/* code: fields at fixed offsets (updateParticles) */
typedef struct Glob_00B77BA0 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77BA0;

/* code: fields at fixed offsets (updateParticles) */
typedef struct Glob_00B77BB4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77BB4;

/* code: fields at fixed offsets (updateParticles) */
typedef struct Glob_00B77BC8 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77BC8;

/* code: fields at fixed offsets (updateParticles) */
typedef struct Glob_00B77BDC {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B77BDC;

/* code: fields at fixed offsets (MtScalableAllocator_vf13) */
typedef struct Glob_00B77C10 {
    u32 u00;
} Glob_00B77C10;

/* code: fields at fixed offsets (calcSegmentClosestPoints) */
typedef struct Glob_00B77C14 {
    u32 u00;
    u32 u04;
} Glob_00B77C14;

/* code: fields at fixed offsets (calcSegmentClosestPoints) */
typedef struct Glob_00B77C1C {
    u32 u00;
    u32 u04;
} Glob_00B77C1C;

/* code: fields at fixed offsets (aDLContents_dtor_00236524, aDLContents_updateDLContents, aDLContents_update_00232314) */
typedef struct Glob_00B85538 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B85538;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in aDLContents_updateDLContents, func_002338fc, func_002352e8; extent to the next reference or pointer */
typedef struct Arr_00B85598 {
    u32 v;
} Arr_00B85598;

/* code: fields at fixed offsets (func_00a78100) */
typedef struct Glob_00B856A4 {
    u32 u00;
} Glob_00B856A4;

/* periodic: 26 records of 16 bytes, columns JJIJ */
typedef struct Rec_00B856A8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s16 h0C;
    s16 h0E;
} Rec_00B856A8;

/* code: fields at fixed offsets (func_00a96594) */
typedef struct Glob_00B8602C {
    u32 u00;
} Glob_00B8602C;

/* periodic: 17 records of 32 bytes, columns JJJJJIJJ */
typedef struct Rec_00B8606C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
} Rec_00B8606C;

/* periodic: 27 records of 8 bytes, columns IJ */
typedef struct Rec_00B86454 {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00B86454;

/* code: fields at fixed offsets (func_00a965d4) */
typedef struct Glob_00B86F8C {
    u32 u00;
} Glob_00B86F8C;

/* periodic: 51 records of 16 bytes, columns IJJJ */
typedef struct Rec_00B86F90 {
    s32 i00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
} Rec_00B86F90;

/* periodic: 58 records of 12 bytes, columns IZI */
typedef struct Rec_00B872C8 {
    s32 i00;
    x32 z04;
    s32 i08;
} Rec_00B872C8;

/* periodic: 15 records of 8 bytes, columns IJ */
typedef struct Rec_00B87580 {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00B87580;

/* code: fields at fixed offsets (func_00a96614) */
typedef struct Glob_00B883FC {
    u32 u00;
} Glob_00B883FC;

/* periodic: 17 records of 16 bytes, columns JIJJ */
typedef struct Rec_00B8843C {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
} Rec_00B8843C;

/* periodic: 8 records of 80 bytes, columns JJJJJJJJJJJJJJJJJIJJ */
typedef struct Rec_00B8855C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    s32 i44;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
} Rec_00B8855C;

/* periodic: 12 records of 8 bytes, columns IJ */
typedef struct Rec_00B888B4 {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00B888B4;

/* code: fields at fixed offsets (func_00a96654) */
typedef struct Glob_00B8902C {
    u32 u00;
} Glob_00B8902C;

/* periodic: 11 records of 16 bytes, columns JIJZ */
typedef struct Rec_00B89034 {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
    x32 z0C;
} Rec_00B89034;

/* periodic: 86 records of 12 bytes, columns IZI */
typedef struct Rec_00B890F0 {
    s32 i00;
    x32 z04;
    s32 i08;
} Rec_00B890F0;

/* code: fields at fixed offsets (func_00a96694) */
typedef struct Glob_00B89984 {
    u32 u00;
} Glob_00B89984;

/* code: fields at fixed offsets (func_00a966d4) */
typedef struct Glob_00B89CE4 {
    u32 u00;
} Glob_00B89CE4;

/* code: fields at fixed offsets (func_00a96714) */
typedef struct Glob_00B8A134 {
    u32 u00;
} Glob_00B8A134;

/* periodic: 11 records of 16 bytes, columns JIJJ */
typedef struct Rec_00B8A17C {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
} Rec_00B8A17C;

/* code: fields at fixed offsets (func_00a96754) */
typedef struct Glob_00B8A794 {
    u32 u00;
} Glob_00B8A794;

/* periodic: 14 records of 16 bytes, columns JIJJ */
typedef struct Rec_00B8A7C8 {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
} Rec_00B8A7C8;

/* code: fields at fixed offsets (func_00a96794) */
typedef struct Glob_00B8ABEC {
    u32 u00;
} Glob_00B8ABEC;

/* periodic: 9 records of 16 bytes, columns JIJZ */
typedef struct Rec_00B8AC04 {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
    x32 z0C;
} Rec_00B8AC04;

/* code: fields at fixed offsets (func_00a967d4) */
typedef struct Glob_00B8AF34 {
    u32 u00;
} Glob_00B8AF34;

/* code: fields at fixed offsets (func_00a96814) */
typedef struct Glob_00B8B18C {
    u32 u00;
} Glob_00B8B18C;

/* code: fields at fixed offsets (func_00a96854) */
typedef struct Glob_00B8B3F4 {
    u32 u00;
} Glob_00B8B3F4;

/* periodic: 8 records of 16 bytes, columns JJIJ */
typedef struct Rec_00B8B400 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s16 h0C;
    s16 h0E;
} Rec_00B8B400;

/* code: fields at fixed offsets (func_00a96894) */
typedef struct Glob_00B8B76C {
    u32 u00;
} Glob_00B8B76C;

/* periodic: 8 records of 8 bytes, columns IJ */
typedef struct Rec_00B8B87C {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00B8B87C;

/* code: fields at fixed offsets (func_00a968d4) */
typedef struct Glob_00B8BAFC {
    u32 u00;
} Glob_00B8BAFC;

/* periodic: 11 records of 8 bytes, columns IJ */
typedef struct Rec_00B8BC1C {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00B8BC1C;

/* code: fields at fixed offsets (func_00a96914) */
typedef struct Glob_00B8BEA4 {
    u32 u00;
} Glob_00B8BEA4;

/* periodic: 9 records of 8 bytes, columns IJ */
typedef struct Rec_00B8BFF4 {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00B8BFF4;

/* code: fields at fixed offsets (func_00a96954) */
typedef struct Glob_00B8C31C {
    u32 u00;
} Glob_00B8C31C;

/* code: fields at fixed offsets (func_00a96994) */
typedef struct Glob_00B8C484 {
    u32 u00;
} Glob_00B8C484;

/* periodic: 18 records of 16 bytes, columns JJIJ */
typedef struct Rec_00B8C488 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s16 h0C;
    s16 h0E;
} Rec_00B8C488;

/* periodic: 19 records of 12 bytes, columns IZI */
typedef struct Rec_00B8C5A8 {
    s32 i00;
    x32 z04;
    s32 i08;
} Rec_00B8C5A8;

/* code: fields at fixed offsets (func_00a969d4) */
typedef struct Glob_00B8CA6C {
    u32 u00;
} Glob_00B8CA6C;

/* code: fields at fixed offsets (func_00a96a14) */
typedef struct Glob_00B8CE44 {
    u32 u00;
} Glob_00B8CE44;

/* code: fields at fixed offsets (func_00a96a54) */
typedef struct Glob_00B8D04C {
    u32 u00;
} Glob_00B8D04C;

/* code: fields at fixed offsets (func_00a96a94) */
typedef struct Glob_00B8D20C {
    u32 u00;
} Glob_00B8D20C;

/* code: fields at fixed offsets (func_00a96ad4) */
typedef struct Glob_00B8D39C {
    u32 u00;
} Glob_00B8D39C;

/* code: fields at fixed offsets (func_00a96b14) */
typedef struct Glob_00B8D52C {
    u32 u00;
} Glob_00B8D52C;

/* periodic: 11 records of 16 bytes, columns ZJIJ */
typedef struct Rec_00B8D530 {
    x32 z00;
    s16 h04;
    s16 h06;
    s32 i08;
    s16 h0C;
    s16 h0E;
} Rec_00B8D530;

/* code: fields at fixed offsets (func_00a96b54) */
typedef struct Glob_00B8D7E4 {
    u32 u00;
} Glob_00B8D7E4;

/* periodic: 9 records of 16 bytes, columns ZJIJ */
typedef struct Rec_00B8D7E8 {
    x32 z00;
    s16 h04;
    s16 h06;
    s32 i08;
    s16 h0C;
    s16 h0E;
} Rec_00B8D7E8;

/* code: fields at fixed offsets (func_00a96b94) */
typedef struct Glob_00B8DA7C {
    u32 u00;
} Glob_00B8DA7C;

/* code: fields at fixed offsets (func_00a96bd4) */
typedef struct Glob_00B8DB4C {
    u32 u00;
} Glob_00B8DB4C;

/* code: fields at fixed offsets (func_00a96c14) */
typedef struct Glob_00B8DCD4 {
    u32 u00;
} Glob_00B8DCD4;

/* code: fields at fixed offsets (func_00a96c54) */
typedef struct Glob_00B8DF2C {
    u32 u00;
} Glob_00B8DF2C;

/* code: fields at fixed offsets (func_00a96c94) */
typedef struct Glob_00B8E19C {
    u32 u00;
} Glob_00B8E19C;

/* code: fields at fixed offsets (func_00a96cd4) */
typedef struct Glob_00B8E2AC {
    u32 u00;
} Glob_00B8E2AC;

/* code: fields at fixed offsets (func_00a96d14) */
typedef struct Glob_00B8E6F4 {
    u32 u00;
} Glob_00B8E6F4;

/* code: fields at fixed offsets (func_00a96d54) */
typedef struct Glob_00B8E9C4 {
    u32 u00;
} Glob_00B8E9C4;

/* code: fields at fixed offsets (func_00a96d94) */
typedef struct Glob_00B8EC2C {
    u32 u00;
} Glob_00B8EC2C;

/* periodic: 10 records of 12 bytes, columns HZI */
typedef struct Rec_00B8ECCC {
    x32 x00;
    x32 z04;
    s32 i08;
} Rec_00B8ECCC;

/* periodic: 22 records of 8 bytes, columns HI */
typedef struct Rec_00B8EE90 {
    x32 x00;
    s32 i04;
} Rec_00B8EE90;

/* periodic: 18 records of 8 bytes, columns HI */
typedef struct Rec_00B8EF40 {
    x32 x00;
    s32 i04;
} Rec_00B8EF40;

/* code: fields at fixed offsets (func_00a96dd4) */
typedef struct Glob_00B8F024 {
    u32 u00;
} Glob_00B8F024;

/* code: fields at fixed offsets (func_00a96e14) */
typedef struct Glob_00B8F2F4 {
    u32 u00;
} Glob_00B8F2F4;

/* code: fields at fixed offsets (func_00a96e54) */
typedef struct Glob_00B8F554 {
    u32 u00;
} Glob_00B8F554;

/* periodic: 21 records of 16 bytes, columns IJJJ */
typedef struct Rec_00B8F558 {
    s32 i00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
} Rec_00B8F558;

/* code: fields at fixed offsets (func_00a96e94) */
typedef struct Glob_00B8FB04 {
    u32 u00;
} Glob_00B8FB04;

/* code: fields at fixed offsets (func_00a96ed4) */
typedef struct Glob_00B8FBC4 {
    u32 u00;
} Glob_00B8FBC4;

/* periodic: 13 records of 16 bytes, columns JIJZ */
typedef struct Rec_00B8FBD4 {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
    x32 z0C;
} Rec_00B8FBD4;

/* periodic: 21 records of 12 bytes, columns JZI */
typedef struct Rec_00B8FCB0 {
    s16 h00;
    s16 h02;
    x32 z04;
    s32 i08;
} Rec_00B8FCB0;

/* code: fields at fixed offsets (func_00a96f14) */
typedef struct Glob_00B900F4 {
    u32 u00;
} Glob_00B900F4;

/* periodic: 20 records of 8 bytes, columns JI */
typedef struct Rec_00B903A4 {
    s16 h00;
    s16 h02;
    s32 i04;
} Rec_00B903A4;

/* periodic: 19 records of 8 bytes, columns JI */
typedef struct Rec_00B90444 {
    s16 h00;
    s16 h02;
    s32 i04;
} Rec_00B90444;

/* periodic: 19 records of 8 bytes, columns HI */
typedef struct Rec_00B904DC {
    x32 x00;
    s32 i04;
} Rec_00B904DC;

/* code: fields at fixed offsets (func_00a96f54) */
typedef struct Glob_00B905DC {
    u32 u00;
} Glob_00B905DC;

/* code: fields at fixed offsets (func_00a96f94) */
typedef struct Glob_00B9072C {
    u32 u00;
} Glob_00B9072C;

/* code: fields at fixed offsets (func_00a96fd4) */
typedef struct Glob_00B90A9C {
    u32 u00;
} Glob_00B90A9C;

/* code: fields at fixed offsets (func_00a97014) */
typedef struct Glob_00B90D24 {
    u32 u00;
} Glob_00B90D24;

/* code: fields at fixed offsets (func_00a97054) */
typedef struct Glob_00B9119C {
    u32 u00;
} Glob_00B9119C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005ae3c0; extent to the next reference or pointer */
typedef struct Arr_00B913A0 {
    u32 v;
} Arr_00B913A0;

/* code: fields at fixed offsets (func_003740a4) */
typedef struct Glob_00B914A8 {
    x16 x00;
    u8 u02;
    x8 x03;
} Glob_00B914A8;

/* code: indexed u16 array (stride 2) in func_0031828c, func_00318444, func_00318594; extent to next reference */
typedef struct Arr_00B914B0 {
    u16 v;
} Arr_00B914B0;

/* code: fields at fixed offsets (uEffect050_vf6) */
typedef struct Glob_00B914E0 {
    u32 u00;
} Glob_00B914E0;

/* code: fields at fixed offsets (uStage_vf6) */
typedef struct Glob_00B914E4 {
    u32 u00;
} Glob_00B914E4;

/* code: fields at fixed offsets (func_009fa830) */
typedef struct Glob_00B914E8 {
    u32 u00;
} Glob_00B914E8;

/* code: fields at fixed offsets (func_002c5a48, init_00870c10, uStageKoware_updateTransparency) */
typedef struct Glob_00B914EC {
    u32 u00;
} Glob_00B914EC;

/* code: fields at fixed offsets (func_00161824, func_001635bc, func_00163904) */
typedef struct Glob_00B914F0 {
    u32 u00;
    s32 i04;
    s32 i08;
    u32 u0C;
    f32 f10;
} Glob_00B914F0;

/* code: fields at fixed offsets (func_0051e0b4) */
typedef struct Glob_00B91620 {
    x16 x00;
    u16 u02;
    x16 x04;
    u16 u06;
    x32 x08;
    x16 x0C;
    u16 u0E;
} Glob_00B91620;

/* code: indexed u16 array (stride 2) in func_00391ac0, uIDPanelCustom_reset, uIDPanelCustom_selectCategory; extent to next reference */
typedef struct Arr_00B91642 {
    u16 v;
} Arr_00B91642;

/* code: fields at fixed offsets (func_00a51950) */
typedef struct Glob_00B916D4 {
    u32 u00;
} Glob_00B916D4;

/* code: indexed u16 array (stride 2) in func_0057b23c; extent to next reference */
typedef struct Arr_00B91758 {
    u16 v;
} Arr_00B91758;

/* code: fields at fixed offsets (func_0057af8c, func_0057b0b0) */
typedef struct Glob_00B91CE0 {
    x16 x00;
    u16 u02;
    u8 u04;
    u8 u05;
    x16 x06;
} Glob_00B91CE0;

/* periodic: 203 records of 12 bytes, columns JIJ */
typedef struct Rec_00B920F4 {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
} Rec_00B920F4;

/* periodic: 46 records of 120 bytes, columns HJZJIHJZIIHJZIIHHZIIHJZIIHJZII */
typedef struct Rec_00B92A78 {
    x32 x00;
    s16 h04;
    s16 h06;
    x32 z08;
    s16 h0C;
    s16 h0E;
    s32 i10;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 z1C;
    s32 i20;
    s32 i24;
    x32 x28;
    s16 h2C;
    s16 h2E;
    x32 z30;
    s32 i34;
    s32 i38;
    x32 x3C;
    x32 x40;
    x32 z44;
    s32 i48;
    s32 i4C;
    x32 x50;
    s16 h54;
    s16 h56;
    x32 z58;
    s32 i5C;
    s32 i60;
    x32 x64;
    s16 h68;
    s16 h6A;
    x32 z6C;
    s32 i70;
    s32 i74;
} Rec_00B92A78;

/* periodic: 23 records of 220 bytes, columns JIHHZHIHHZIIHHZIIHHZIIHHZIIHHZHIHHZHIHHZHIHHZHIHHZJIHHZ */
typedef struct Rec_00B94078 {
    s16 h00;
    s16 h02;
    s32 i04;
    x32 x08;
    x32 x0C;
    x32 z10;
    x32 x14;
    s32 i18;
    x32 x1C;
    x32 x20;
    x32 z24;
    s32 i28;
    s32 i2C;
    x32 x30;
    x32 x34;
    x32 z38;
    s32 i3C;
    s32 i40;
    x32 x44;
    x32 x48;
    x32 z4C;
    s32 i50;
    s32 i54;
    x32 x58;
    x32 x5C;
    x32 z60;
    s32 i64;
    s32 i68;
    x32 x6C;
    x32 x70;
    x32 z74;
    x32 x78;
    s32 i7C;
    x32 x80;
    x32 x84;
    x32 z88;
    x32 x8C;
    s32 i90;
    x32 x94;
    x32 x98;
    x32 z9C;
    x32 xA0;
    s32 iA4;
    x32 xA8;
    x32 xAC;
    x32 zB0;
    x32 xB4;
    s32 iB8;
    x32 xBC;
    x32 xC0;
    x32 zC4;
    s16 hC8;
    s16 hCA;
    s32 iCC;
    x32 xD0;
    x32 xD4;
    x32 zD8;
} Rec_00B94078;

/* periodic: 281 records of 20 bytes, columns HIHHZ */
typedef struct Rec_00B9543C {
    x32 x00;
    s32 i04;
    x32 x08;
    x32 x0C;
    x32 z10;
} Rec_00B9543C;

/* periodic: 77 records of 20 bytes, columns HIHHZ */
typedef struct Rec_00B96B20 {
    x32 x00;
    s32 i04;
    x32 x08;
    x32 x0C;
    x32 z10;
} Rec_00B96B20;

/* code: stride 4 from func_00514e74, func_005e78a4, func_005eceb0; 16 records to the next reference */
typedef struct Rec_00B9A23C {
    u8 u00;
    x8 x01;
    u16 u02;
} Rec_00B9A23C;

/* code: stride 4 from func_00514e74, func_005e78a4, func_005eceb0; 31 records to the next reference */
typedef struct Rec_00B9A27C {
    u8 u00;
    x8 x01;
    u16 u02;
} Rec_00B9A27C;

/* code: stride 8 from func_005f8504; 3 records to the next reference */
typedef struct Rec_00B9A2F8 {
    s32 i00;
    u32 u04;
} Rec_00B9A2F8;

/* code: indexed u16 array (stride 2) in func_005cbcd0; extent to next reference */
typedef struct Arr_00B9A310 {
    u16 v;
} Arr_00B9A310;

/* code: indexed u16 array (stride 2) in func_005f8e90; extent to next reference */
typedef struct Arr_00B9A940 {
    u16 v;
} Arr_00B9A940;

/* code: stride 4 from func_005d2094, func_0060509c, func_0060b424; 12 records to the next reference */
typedef struct Rec_00B9A944 {
    u8 u00;
    x8 x01;
    u16 u02;
} Rec_00B9A944;

/* periodic: 15 records of 32 bytes, columns JJJJJJJI */
typedef struct Rec_00B9AA88 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00B9AA88;

/* periodic: 27 records of 16 bytes, columns JJII */
typedef struct Rec_00B9AC68 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
} Rec_00B9AC68;

/* code: indexed u16 array (stride 2) in func_005d0be8; extent to next reference */
typedef struct Arr_00B9AE58 {
    u16 v;
} Arr_00B9AE58;

/* periodic: 16 records of 12 bytes, columns IJJ */
typedef struct Rec_00B9AED8 {
    s32 i00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
} Rec_00B9AED8;

/* periodic: 17 records of 12 bytes, columns IJJ */
typedef struct Rec_00B9AFA8 {
    s32 i00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
} Rec_00B9AFA8;

/* periodic: 60 records of 12 bytes, columns JIJ */
typedef struct Rec_00B9B088 {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
} Rec_00B9B088;

/* periodic: 9 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00B9B360 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00B9B360;

/* code: fields at fixed offsets (func_005d0be8, func_0060f690, insertItem) */
typedef struct Glob_00B9B438 {
    x16 x00;
    x8 x02;
    u8 u03;
    x32 x04;
    x16 x08;
    x8 x0A;
    u8 u0B;
    u8 u0C;
    x8 x0D;
    x16 x0E;
} Glob_00B9B438;

/* code: fields at fixed offsets (func_00608fc8) */
typedef struct Glob_00B9B480 {
    u16 u00;
    u8 u02;
    x8 x03;
    u16 u04;
    u16 u06;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B9B480;

/* code: fields at fixed offsets (func_00608fc8) */
typedef struct Glob_00B9B4A8 {
    u16 u00;
    u8 u02;
    x8 x03;
    u16 u04;
    u16 u06;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00B9B4A8;

/* code: fields at fixed offsets (func_0060fb6c) */
typedef struct Glob_00B9B4BC {
    x16 x00;
    u8 u02;
    x8 x03;
} Glob_00B9B4BC;

/* code: indexed s16 array (stride 2) in onReceiveMessage_003ba7fc; extent to next reference */
typedef struct Arr_00B9B4CC {
    s16 v;
} Arr_00B9B4CC;

/* code: stride 24 from func_002a4650, func_002a4aa8, func_006082bc; 17 records to the next reference */
typedef struct Rec_00B9B4F8 {
    u32 u00;
    f32 f04;
    f32 f08;
    f32 f0C;
    s32 i10;
    x32 z14;
} Rec_00B9B4F8;

/* code: indexed u16 array (stride 2) in func_005e8d30; extent to next reference */
typedef struct Arr_00B9B690 {
    u16 v;
} Arr_00B9B690;

/* code: indexed u16 array (stride 2) in func_00974fc0; extent to next reference */
typedef struct Arr_00B9B69E {
    u16 v;
} Arr_00B9B69E;

/* code: indexed s16 array (stride 2) in func_00610fa0; extent to next reference */
typedef struct Arr_00B9B6AC {
    s16 v;
} Arr_00B9B6AC;

/* code: indexed u16 array (stride 2) in updateFlag_0061777c; extent to next reference */
typedef struct Arr_00B9B6BE {
    u16 v;
} Arr_00B9B6BE;

/* code: fields at fixed offsets (func_003f4c6c, initQuestData) */
typedef struct Glob_00B9B6D8 {
    s16 s00;
    s16 s02;
    x32 x04;
    x16 x08;
    s16 s0A;
    s16 s0C;
    x16 x0E;
} Glob_00B9B6D8;

/* code: indexed s16 array (stride 2) in func_003f4c6c; extent to next reference */
typedef struct Arr_00B9B706 {
    s16 v;
} Arr_00B9B706;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_003d6d54, func_003d79e4, func_003d9650; extent to the next reference or pointer */
typedef struct Arr_00B9B724 {
    u32 v;
} Arr_00B9B724;

/* code: fields at fixed offsets (updateState_009aa12c) */
typedef struct Glob_00B9BE70 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00B9BE70;

/* code: fields at fixed offsets (updateState_009aa12c) */
typedef struct Glob_00B9BE90 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00B9BE90;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateState_009aa12c; extent to the next reference or pointer */
typedef struct Arr_00B9C128 {
    u32 v;
} Arr_00B9C128;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009b3fac, func_009b9e00, updateState_009aa12c; extent to the next reference or pointer */
typedef struct Arr_00B9C148 {
    u32 v;
} Arr_00B9C148;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateState_009b4770; extent to the next reference or pointer */
typedef struct Arr_00B9C2F8 {
    u32 v;
} Arr_00B9C2F8;

/* periodic: 4 records of 64 bytes, columns ZHHHPPPPHHPJJPPP */
typedef struct Rec_00B9C354 {
    x32 z00;
    x32 x04;
    x32 x08;
    x32 x0C;
    ptr p10;
    ptr p14;
    ptr p18;
    ptr p1C;
    x32 x20;
    x32 x24;
    ptr p28;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    ptr p34;
    ptr p38;
    ptr p3C;
} Rec_00B9C354;

/* code: fields at fixed offsets (func_00a87ac8) */
typedef struct Glob_00B9C498 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    x32 x70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    x32 x88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    x32 xA0;
    x32 xA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    x32 xB8;
    x32 xBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    x32 xD0;
    x32 xD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    x32 xE8;
    x32 xEC;
    f32 fF0;
    x32 xF4;
    x32 xF8;
    f32 fFC;
} Glob_00B9C498;

/* code: fields at fixed offsets (func_00a87ac8) */
typedef struct Glob_00B9C5A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    x32 x70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    x32 x88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    x32 xA0;
    x32 xA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    x32 xB8;
    x32 xBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    x32 xD0;
    x32 xD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    x32 xE8;
    x32 xEC;
    f32 fF0;
    f32 fF4;
    f32 fF8;
    f32 fFC;
    x32 x100;
    x32 x104;
    f32 f108;
    f32 f10C;
    f32 f110;
    f32 f114;
    x32 x118;
    x32 x11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
} Glob_00B9C5A0;

/* code: fields at fixed offsets (func_00a87ac8) */
typedef struct Glob_00B9C6D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    x32 x70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    x32 x88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    x32 xA0;
    x32 xA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    x32 xB8;
    x32 xBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    x32 xD0;
    x32 xD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    x32 xE8;
    x32 xEC;
    f32 fF0;
    f32 fF4;
    f32 fF8;
    f32 fFC;
    x32 x100;
    x32 x104;
    f32 f108;
    f32 f10C;
    f32 f110;
    f32 f114;
    x32 x118;
    x32 x11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    x32 x130;
    x32 x134;
    f32 f138;
    f32 f13C;
    f32 f140;
    f32 f144;
    x32 x148;
    x32 x14C;
    f32 f150;
    f32 f154;
    f32 f158;
    f32 f15C;
    x32 x160;
    x32 x164;
    f32 f168;
    f32 f16C;
    f32 f170;
    f32 f174;
} Glob_00B9C6D8;

/* periodic: 4 records of 8 bytes, columns IP */
typedef struct Rec_00B9E68C {
    s32 i00;
    ptr p04;
} Rec_00B9E68C;

/* periodic: 4 records of 8 bytes, columns IP */
typedef struct Rec_00B9E6AC {
    s32 i00;
    ptr p04;
} Rec_00B9E6AC;

/* periodic: 4 records of 8 bytes, columns IP */
typedef struct Rec_00B9E71C {
    s32 i00;
    ptr p04;
} Rec_00B9E71C;

/* periodic: 4 records of 8 bytes, columns IP */
typedef struct Rec_00B9E73C {
    s32 i00;
    ptr p04;
} Rec_00B9E73C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateState_009b4770; extent to the next reference or pointer */
typedef struct Arr_00B9E764 {
    u32 v;
} Arr_00B9E764;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in checkSphereHit_009baa6c; extent to the next reference or pointer */
typedef struct Arr_00B9E820 {
    u32 v;
} Arr_00B9E820;

/* code: fields at fixed offsets (func_009b06e8) */
typedef struct Glob_00B9E848 {
    u32 u00;
} Glob_00B9E848;

/* code: fields at fixed offsets (func_005e7124) */
typedef struct Glob_00B9E850 {
    u16 u00;
    x16 x02;
} Glob_00B9E850;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in setMessage, setupModel; extent to the next reference or pointer */
typedef struct Arr_00B9E8C0 {
    u32 v;
} Arr_00B9E8C0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in setupModel; extent to the next reference or pointer */
typedef struct Arr_00B9E930 {
    u32 v;
} Arr_00B9E930;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in setupModel; extent to the next reference or pointer */
typedef struct Arr_00B9E9A0 {
    u32 v;
} Arr_00B9E9A0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005e7124, func_005f8684, func_00620098; extent to the next reference or pointer */
typedef struct Arr_00B9EACC {
    u32 v;
} Arr_00B9EACC;

/* code: indexed u16 array (stride 2) in func_00133638, func_00368fc8, func_005d54bc; extent to next reference */
typedef struct Arr_00B9EC5C {
    u16 v;
} Arr_00B9EC5C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009889ec; extent to the next reference or pointer */
typedef struct Arr_00B9ED28 {
    u32 v;
} Arr_00B9ED28;

/* code: fields at fixed offsets (func_00aa9398) */
typedef struct Glob_00B9ED40 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9ED40;

/* code: fields at fixed offsets (func_00aa9398) */
typedef struct Glob_00B9ED88 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9ED88;

/* code: fields at fixed offsets (func_00aa9398) */
typedef struct Glob_00B9EDD0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9EDD0;

/* code: fields at fixed offsets (func_00aa9398) */
typedef struct Glob_00B9EE18 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9EE18;

/* code: fields at fixed offsets (func_00aa9398) */
typedef struct Glob_00B9EE60 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9EE60;

/* code: fields at fixed offsets (func_00aa9398) */
typedef struct Glob_00B9EEA8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9EEA8;

/* periodic: 4 records of 20 bytes, columns IIPZI */
typedef struct Rec_00B9EEF0 {
    s32 i00;
    s32 i04;
    ptr p08;
    x32 z0C;
    s32 i10;
} Rec_00B9EEF0;

/* code: fields at fixed offsets (func_00aa9398) */
typedef struct Glob_00B9EF40 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    x32 x20;
    x32 x24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    x32 x50;
    x32 x54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    x32 x68;
    x32 x6C;
    f32 f70;
    x32 x74;
    x32 x78;
    f32 f7C;
    x32 x80;
    x32 x84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    x32 x98;
    x32 x9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    x32 xB0;
    x32 xB4;
    f32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    x32 xC8;
    x32 xCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    x32 xE0;
    x32 xE4;
    f32 fE8;
    f32 fEC;
    f32 fF0;
    f32 fF4;
    x32 xF8;
    x32 xFC;
    f32 f100;
    f32 f104;
    f32 f108;
    f32 f10C;
    x32 x110;
    x32 x114;
    f32 f118;
    x32 x11C;
    x32 x120;
    f32 f124;
    x32 x128;
    x32 x12C;
    f32 f130;
    f32 f134;
    f32 f138;
    f32 f13C;
} Glob_00B9EF40;

/* code: fields at fixed offsets (func_00aa9398) */
typedef struct Glob_00B9F088 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    x32 x70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    x32 x88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
} Glob_00B9F088;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9F7B0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00B9F7B0;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9F7D4 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
} Glob_00B9F7D4;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9F81C {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    x32 x34;
    x32 x38;
    x32 x3C;
    x32 x40;
    f32 f44;
    f32 f48;
    x32 x4C;
    x32 x50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    x32 x64;
    x32 x68;
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    x32 x7C;
    x32 x80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    x32 x94;
    x32 x98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
} Glob_00B9F81C;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9F8D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9F8D0;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9F918 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9F918;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9F960 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9F960;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9F9A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9F9A8;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9F9F0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9F9F0;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9FA38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9FA38;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9FA80 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9FA80;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9FAC8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9FAC8;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9FB10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9FB10;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9FB58 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00B9FB58;

/* code: fields at fixed offsets (func_00aab548) */
typedef struct Glob_00B9FBA0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00B9FBA0;

/* periodic: 12 records of 16 bytes, columns IPII */
typedef struct Rec_00BA1760 {
    s32 i00;
    ptr p04;
    s32 i08;
    s32 i0C;
} Rec_00BA1760;

/* periodic: 5 records of 8 bytes, columns PI */
typedef struct Rec_00BA1A7C {
    ptr p00;
    s32 i04;
} Rec_00BA1A7C;

/* code: indexed u16 array (stride 2) in func_002b01c0; extent to next reference */
typedef struct Arr_00BA1F94 {
    u16 v;
} Arr_00BA1F94;

/* code: fields at fixed offsets (func_00a8d20c) */
typedef struct Glob_00BA1FA4 {
    u32 u00;
} Glob_00BA1FA4;

/* code: fields at fixed offsets (func_00aa9f64) */
typedef struct Glob_00BA22B4 {
    u32 u00;
} Glob_00BA22B4;

/* periodic: 46 records of 12 bytes, columns JJI */
typedef struct Rec_00BA22B8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
} Rec_00BA22B8;

/* periodic: 38 records of 12 bytes, columns JJI */
typedef struct Rec_00BA24E0 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
} Rec_00BA24E0;

/* periodic: 13 records of 12 bytes, columns JJI */
typedef struct Rec_00BA26B4 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
} Rec_00BA26B4;

/* periodic: 22 records of 12 bytes, columns IJZ */
typedef struct Rec_00BA2774 {
    s32 i00;
    s16 h04;
    s16 h06;
    x32 z08;
} Rec_00BA2774;

/* periodic: 11 records of 12 bytes, columns JZI */
typedef struct Rec_00BA2994 {
    s16 h00;
    s16 h02;
    x32 z04;
    s32 i08;
} Rec_00BA2994;

/* code: fields at fixed offsets (func_005de224) */
typedef struct Glob_00BA2B7C {
    u16 u00;
    u16 u02;
} Glob_00BA2B7C;

/* code: fields at fixed offsets (func_00aa77ec) */
typedef struct Glob_00BA2BDC {
    u32 u00;
} Glob_00BA2BDC;

/* code: fields at fixed offsets (func_0057bf34) */
typedef struct Glob_00BA2BF8 {
    u32 u00;
} Glob_00BA2BF8;

/* code: fields at fixed offsets (func_0057ccb8) */
typedef struct Glob_00BA2C30 {
    u16 u00;
    u16 u02;
} Glob_00BA2C30;

/* code: fields at fixed offsets (func_0057ccb8) */
typedef struct Glob_00BA2C54 {
    x16 x00;
    u16 u02;
    u16 u04;
    x16 x06;
    x32 x08;
    x32 x0C;
    x16 x10;
    u16 u12;
    u16 u14;
    x16 x16;
} Glob_00BA2C54;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in parseMessageControlCodes; extent to the next reference or pointer */
typedef struct Arr_00BA31E0 {
    u32 v;
} Arr_00BA31E0;

/* code: indexed u16 array (stride 2) in func_008f3bc8; extent to next reference */
typedef struct Arr_00BA36C0 {
    u16 v;
} Arr_00BA36C0;

/* code: fields at fixed offsets (func_008cc504, func_008cd248, func_008d39e0) */
typedef struct Glob_00BA38E0 {
    u32 u00;
    u32 u04;
} Glob_00BA38E0;

/* code: fields at fixed offsets (func_009182ec) */
typedef struct Glob_00BA3A48 {
    u32 u00;
    u32 u04;
} Glob_00BA3A48;

/* code: stride 4 from func_00917a78; 44 records to the next reference */
typedef struct Rec_00BA3A98 {
    u8 u00;
    x8 x01;
    x16 x02;
} Rec_00BA3A98;

/* code: stride 4 from func_003571ac, uPlayerTest_isType; 27 records to the next reference */
typedef struct Rec_00BA3B48 {
    u8 u00;
    x8 x01;
    x16 x02;
} Rec_00BA3B48;

/* code: stride 28 from func_0034eba4, func_008ec228; 91 records to the next reference */
typedef struct Rec_00BA3C50 {
    u32 u00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
} Rec_00BA3C50;

/* code: fields at fixed offsets (func_0091a110, onReceiveMessage_0091c604) */
typedef struct Glob_00BA467C {
    u16 u00;
    x16 x02;
} Glob_00BA467C;

/* code: stride 28 from func_0037cf24, func_008f2b64, func_0090731c; 125 records to the next reference */
typedef struct Rec_00BA468C {
    u16 u00;
    s8 s02;
    x8 x03;
    u16 u04;
    s8 s06;
    x8 x07;
    u16 u08;
    s8 s0A;
    x8 x0B;
    u16 u0C;
    s8 s0E;
    x8 x0F;
    u16 u10;
    s8 s12;
    x8 x13;
    u16 u14;
    s8 s16;
    x8 x17;
    u16 u18;
    x16 x1A;
} Rec_00BA468C;

/* code: stride 8 from func_008e0a30; 52 records to the next reference */
typedef struct Rec_00BA5804 {
    u32 u00;
    u32 u04;
} Rec_00BA5804;

/* code: fields at fixed offsets (func_00316bd0) */
typedef struct Glob_00BA59B4 {
    x16 x00;
    u16 u02;
    u16 u04;
    x16 x06;
    x16 x08;
    u16 u0A;
    u16 u0C;
    x16 x0E;
} Glob_00BA59B4;

/* code: fields at fixed offsets (func_008f341c, func_008fb464) */
typedef struct Glob_00BA59CC {
    u16 u00;
    x16 x02;
} Glob_00BA59CC;

/* code: table[i][j] of u32 (stride 56, element 4) in func_0024a9f8; extent to next reference */
typedef struct Tab_00BA59D0 {
    u32 v[14];
} Tab_00BA59D0;

/* periodic: 380 records of 24 bytes, columns HHJJJJ */
typedef struct Rec_00BA6418 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
} Rec_00BA6418;

/* periodic: 382 records of 24 bytes, columns HHJJJJ */
typedef struct Rec_00BA87B8 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
} Rec_00BA87B8;

/* periodic: 363 records of 24 bytes, columns HHJJJJ */
typedef struct Rec_00BAAB88 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
} Rec_00BAAB88;

/* periodic: 371 records of 24 bytes, columns HHJJJJ */
typedef struct Rec_00BACD90 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
} Rec_00BACD90;

/* periodic: 167 records of 24 bytes, columns HHJJJJ */
typedef struct Rec_00BAF058 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
} Rec_00BAF058;

/* periodic: 96 records of 24 bytes, columns HHJJJJ */
typedef struct Rec_00BB0000 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
} Rec_00BB0000;

/* periodic: 114 records of 24 bytes, columns HHJJJJ */
typedef struct Rec_00BB0900 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
} Rec_00BB0900;

/* periodic: 380 records of 32 bytes, columns JJIIZZZZ */
typedef struct Rec_00BB14B8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
} Rec_00BB14B8;

/* periodic: 382 records of 32 bytes, columns JJIIZZZZ */
typedef struct Rec_00BB4438 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
} Rec_00BB4438;

/* periodic: 176 records of 32 bytes, columns JJIIZZZZ */
typedef struct Rec_00BB73F8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
} Rec_00BB73F8;

/* periodic: 187 records of 32 bytes, columns JJIIZZZZ */
typedef struct Rec_00BB89F8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
} Rec_00BB89F8;

/* periodic: 371 records of 32 bytes, columns JJIIZZZZ */
typedef struct Rec_00BBA158 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
} Rec_00BBA158;

/* periodic: 377 records of 32 bytes, columns JJIIZZZZ */
typedef struct Rec_00BBCFB8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
} Rec_00BBCFB8;

/* periodic: 9 records of 32 bytes, columns JJIIZZZZ */
typedef struct Rec_00BBFED8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
} Rec_00BBFED8;

/* periodic: 8 records of 100 bytes, columns JJJJJJIIHJZIIZZZHIJJJJJJJ */
typedef struct Rec_00BC00BC {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s32 i18;
    s32 i1C;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 z28;
    s32 i2C;
    s32 i30;
    x32 z34;
    x32 z38;
    x32 z3C;
    x32 x40;
    s32 i44;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
} Rec_00BC00BC;

/* periodic: 12 records of 100 bytes, columns ZIIIIZHIJJJJJJJJJJJJJIHHJ */
typedef struct Rec_00BC0404 {
    x32 z00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    x32 z14;
    x32 x18;
    s32 i1C;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s32 i54;
    x32 x58;
    x32 x5C;
    s16 h60;
    s16 h62;
} Rec_00BC0404;

/* periodic: 37 records of 100 bytes, columns JJIHHJZIIIZZHIJJJJJJJJJJJ */
typedef struct Rec_00BC0900 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    x32 x0C;
    x32 x10;
    s16 h14;
    s16 h16;
    x32 z18;
    s32 i1C;
    s32 i20;
    s32 i24;
    x32 z28;
    x32 z2C;
    x32 x30;
    s32 i34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
} Rec_00BC0900;

/* periodic: 38 records of 100 bytes, columns JJIHHJZIIIIZHIJJJJJJJJJJJ */
typedef struct Rec_00BC1774 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    x32 x0C;
    x32 x10;
    s16 h14;
    s16 h16;
    x32 z18;
    s32 i1C;
    s32 i20;
    s32 i24;
    s32 i28;
    x32 z2C;
    x32 x30;
    s32 i34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
} Rec_00BC1774;

/* periodic: 92 records of 100 bytes, columns JJIHHJZIIIIIHIJJJJJJJJJJJ */
typedef struct Rec_00BC264C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    x32 x0C;
    x32 x10;
    s16 h14;
    s16 h16;
    x32 z18;
    s32 i1C;
    s32 i20;
    s32 i24;
    s32 i28;
    s32 i2C;
    x32 x30;
    s32 i34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
} Rec_00BC264C;

/* periodic: 18 records of 100 bytes, columns ZIIIIZIZZZZZZZZZZZZJJZIHH */
typedef struct Rec_00BC4A54 {
    x32 z00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    x32 z14;
    s32 i18;
    x32 z1C;
    x32 z20;
    x32 z24;
    x32 z28;
    x32 z2C;
    x32 z30;
    x32 z34;
    x32 z38;
    x32 z3C;
    x32 z40;
    x32 z44;
    x32 z48;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    x32 z54;
    s32 i58;
    x32 x5C;
    x32 x60;
} Rec_00BC4A54;

/* periodic: 22 records of 100 bytes, columns ZIIIIZIZZZZZZZZZZZZJJIIHH */
typedef struct Rec_00BC515C {
    x32 z00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    x32 z14;
    s32 i18;
    x32 z1C;
    x32 z20;
    x32 z24;
    x32 z28;
    x32 z2C;
    x32 z30;
    x32 z34;
    x32 z38;
    x32 z3C;
    x32 z40;
    x32 z44;
    x32 z48;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s32 i54;
    s32 i58;
    x32 x5C;
    x32 x60;
} Rec_00BC515C;

/* periodic: 68 records of 56 bytes, columns JHJHHHIJHJHHHI */
typedef struct Rec_00BC778C {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
} Rec_00BC778C;

/* periodic: 47 records of 84 bytes, columns JHJHHHIJHJHHHIJHJHHHI */
typedef struct Rec_00BC866C {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    x32 x4C;
    s32 i50;
} Rec_00BC866C;

/* periodic: 67 records of 56 bytes, columns JHJHHHIJHJHHHI */
typedef struct Rec_00BC95D8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
} Rec_00BC95D8;

/* periodic: 57 records of 56 bytes, columns JHJHHHIJHJHHHI */
typedef struct Rec_00BCA49C {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
} Rec_00BCA49C;

/* periodic: 57 records of 56 bytes, columns JHJHHHIJHJHHHI */
typedef struct Rec_00BCB130 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
} Rec_00BCB130;

/* periodic: 115 records of 28 bytes, columns JHJHHHI */
typedef struct Rec_00BCBDA8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
} Rec_00BCBDA8;

/* periodic: 34 records of 84 bytes, columns JHJHHHIJHJHHHIJHJHHHZ */
typedef struct Rec_00BCCA3C {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    x32 x4C;
    x32 z50;
} Rec_00BCCA3C;

/* periodic: 24 records of 28 bytes, columns JHJHHHI */
typedef struct Rec_00BCD564 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
} Rec_00BCD564;

/* periodic: 17 records of 168 bytes, columns HHJHHHIHHJHHHIHHJHHHIHHJHHHIHHJHHHIHHJHHHI */
typedef struct Rec_00BCD804 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
    x32 x1C;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
    x32 x38;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    x32 x4C;
    s32 i50;
    x32 x54;
    x32 x58;
    s16 h5C;
    s16 h5E;
    x32 x60;
    x32 x64;
    x32 x68;
    s32 i6C;
    x32 x70;
    x32 x74;
    s16 h78;
    s16 h7A;
    x32 x7C;
    x32 x80;
    x32 x84;
    s32 i88;
    x32 x8C;
    x32 x90;
    s16 h94;
    s16 h96;
    x32 x98;
    x32 x9C;
    x32 xA0;
    s32 iA4;
} Rec_00BCD804;

/* periodic: 73 records of 56 bytes, columns JHJHHHIJHJHHHI */
typedef struct Rec_00BCE32C {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
} Rec_00BCE32C;

/* code: table[i][j] of u32 (stride 12, element 4) in func_0023f90c; extent to next reference */
typedef struct Tab_00BD0AE0 {
    u32 v[3];
} Tab_00BD0AE0;

/* code: table[i][j] of u32 (stride 12, element 4) in func_0023f90c; extent to next reference */
typedef struct Tab_00BD0B28 {
    u32 v[3];
} Tab_00BD0B28;

/* code: fields at fixed offsets (func_00241770, func_002472e4, func_0024aad4) */
typedef struct Glob_00BD0BC4 {
    f32 f00;
    f32 f04;
} Glob_00BD0BC4;

/* code: fields at fixed offsets (func_00241770, func_002472e4, func_0024aad4) */
typedef struct Glob_00BD0BE4 {
    f32 f00;
    f32 f04;
} Glob_00BD0BE4;

/* code: fields at fixed offsets (func_00241770, func_002472e4, func_0024aad4) */
typedef struct Glob_00BD0C04 {
    f32 f00;
    f32 f04;
} Glob_00BD0C04;

/* code: fields at fixed offsets (selectEntryById) */
typedef struct Glob_00BD0C38 {
    u16 u00;
    x16 x02;
} Glob_00BD0C38;

/* periodic: 16 records of 20 bytes, columns JJZJJ */
typedef struct Rec_00BD0D18 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x32 z08;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
} Rec_00BD0D18;

/* periodic: 21 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00BD1BD8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00BD1BD8;

/* periodic: 26 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD1E34 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD1E34;

/* periodic: 129 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD20BC {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD20BC;

/* periodic: 159 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD2CEC {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD2CEC;

/* periodic: 4 records of 236 bytes, columns JJJZPJJJJZJJJJJZJJJJJZJJJJJZJJJJJZJJJJJZJJJJJZJJJJJZJJJJZZP */
typedef struct Rec_00BD3BD8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    x32 z0C;
    ptr p10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 z24;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    x32 z3C;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    x32 z54;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    s16 h64;
    s16 h66;
    s16 h68;
    s16 h6A;
    x32 z6C;
    s16 h70;
    s16 h72;
    s16 h74;
    s16 h76;
    s16 h78;
    s16 h7A;
    s16 h7C;
    s16 h7E;
    s16 h80;
    s16 h82;
    x32 z84;
    s16 h88;
    s16 h8A;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    s16 h94;
    s16 h96;
    s16 h98;
    s16 h9A;
    x32 z9C;
    s16 hA0;
    s16 hA2;
    s16 hA4;
    s16 hA6;
    s16 hA8;
    s16 hAA;
    s16 hAC;
    s16 hAE;
    s16 hB0;
    s16 hB2;
    x32 zB4;
    s16 hB8;
    s16 hBA;
    s16 hBC;
    s16 hBE;
    s16 hC0;
    s16 hC2;
    s16 hC4;
    s16 hC6;
    s16 hC8;
    s16 hCA;
    x32 zCC;
    s16 hD0;
    s16 hD2;
    s16 hD4;
    s16 hD6;
    s16 hD8;
    s16 hDA;
    s16 hDC;
    s16 hDE;
    x32 zE0;
    x32 zE4;
    ptr pE8;
} Rec_00BD3BD8;

/* periodic: 21 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00BD3F90 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00BD3F90;

/* periodic: 27 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD41A4 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD41A4;

/* periodic: 85 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD4444 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD4444;

/* periodic: 23 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD4C54 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD4C54;

/* periodic: 186 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD4E94 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD4E94;

/* periodic: 4 records of 188 bytes, columns JJJJZPJJJJZJJJJJZJJJJJZJJJJJZJJJJJZJJJJJZPJJJJZ */
typedef struct Rec_00BD6004 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    x32 z10;
    ptr p14;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    x32 z28;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    x32 z40;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    x32 z58;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    s16 h64;
    s16 h66;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    x32 z70;
    s16 h74;
    s16 h76;
    s16 h78;
    s16 h7A;
    s16 h7C;
    s16 h7E;
    s16 h80;
    s16 h82;
    s16 h84;
    s16 h86;
    x32 z88;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    s16 h94;
    s16 h96;
    s16 h98;
    s16 h9A;
    s16 h9C;
    s16 h9E;
    x32 zA0;
    ptr pA4;
    s16 hA8;
    s16 hAA;
    s16 hAC;
    s16 hAE;
    s16 hB0;
    s16 hB2;
    s16 hB4;
    s16 hB6;
    x32 zB8;
} Rec_00BD6004;

/* periodic: 21 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00BD6378 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00BD6378;

/* periodic: 25 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD65BC {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD65BC;

/* periodic: 124 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD682C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD682C;

/* periodic: 155 records of 24 bytes, columns JJJJIJ */
typedef struct Rec_00BD73E4 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
} Rec_00BD73E4;

/* periodic: 4 records of 160 bytes, columns JJJJJJJJJJJJJJJJJJJJJJJJJPJJJJJJJJJJJJJJ */
typedef struct Rec_00BD8284 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    ptr p64;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    s16 h74;
    s16 h76;
    s16 h78;
    s16 h7A;
    s16 h7C;
    s16 h7E;
    s16 h80;
    s16 h82;
    s16 h84;
    s16 h86;
    s16 h88;
    s16 h8A;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    s16 h94;
    s16 h96;
    s16 h98;
    s16 h9A;
    s16 h9C;
    s16 h9E;
} Rec_00BD8284;

/* periodic: 54 records of 28 bytes, columns JJJJJZZ */
typedef struct Rec_00BDCBE8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    x32 z14;
    x32 z18;
} Rec_00BDCBE8;

/* periodic: 82 records of 28 bytes, columns JJJJJJZ */
typedef struct Rec_00BDD1D0 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    x32 z18;
} Rec_00BDD1D0;

/* periodic: 141 records of 28 bytes, columns JJJJJZZ */
typedef struct Rec_00BDDAC8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    x32 z14;
    x32 z18;
} Rec_00BDDAC8;

/* periodic: 32 records of 56 bytes, columns JJJJJJZJJJJJIZ */
typedef struct Rec_00BDF8F8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    s32 i30;
    x32 z34;
} Rec_00BDF8F8;

/* periodic: 11 records of 28 bytes, columns JZZJJJJ */
typedef struct Rec_00BE0104 {
    s16 h00;
    s16 h02;
    x32 z04;
    x32 z08;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
} Rec_00BE0104;

/* periodic: 8 records of 28 bytes, columns JJJJIZZ */
typedef struct Rec_00BE0324 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    x32 z14;
    x32 z18;
} Rec_00BE0324;

/* periodic: 9 records of 28 bytes, columns JJJIZZJ */
typedef struct Rec_00BE0424 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s32 i0C;
    x32 z10;
    x32 z14;
    s16 h18;
    s16 h1A;
} Rec_00BE0424;

/* periodic: 97 records of 28 bytes, columns JJJJJJI */
typedef struct Rec_00BE1300 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s32 i18;
} Rec_00BE1300;

/* periodic: 115 records of 28 bytes, columns JJJJJZZ */
typedef struct Rec_00BE1D9C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    x32 z14;
    x32 z18;
} Rec_00BE1D9C;

/* periodic: 23 records of 28 bytes, columns JJJJJZZ */
typedef struct Rec_00BE2A30 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    x32 z14;
    x32 z18;
} Rec_00BE2A30;

/* periodic: 90 records of 28 bytes, columns ZZJJJJJ */
typedef struct Rec_00BE2CC8 {
    x32 z00;
    x32 z04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
} Rec_00BE2CC8;

/* periodic: 115 records of 28 bytes, columns JJJJJIZ */
typedef struct Rec_00BE36A8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
    x32 z18;
} Rec_00BE36A8;

/* periodic: 126 records of 28 bytes, columns JJJJJIZ */
typedef struct Rec_00BE4FEC {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
    x32 z18;
} Rec_00BE4FEC;

/* periodic: 55 records of 28 bytes, columns JJJJJIZ */
typedef struct Rec_00BE5DB4 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
    x32 z18;
} Rec_00BE5DB4;

/* periodic: 16 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00BE6BAC {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00BE6BAC;

/* periodic: 13 records of 48 bytes, columns JIJJJJJIJJJJ */
typedef struct Rec_00BE6E2C {
    s16 h00;
    s16 h02;
    s32 i04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s32 i1C;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
} Rec_00BE6E2C;

/* periodic: 17 records of 24 bytes, columns JJIJJJ */
typedef struct Rec_00BE70C8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
} Rec_00BE70C8;

/* periodic: 24 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00BE732C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00BE732C;

/* periodic: 23 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00BE7B84 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00BE7B84;

/* periodic: 43 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00BE8004 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00BE8004;

/* periodic: 19 records of 24 bytes, columns JJJJJI */
typedef struct Rec_00BE8694 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
} Rec_00BE8694;

/* code: stride 8 from addEntry_00612314, func_005f46c8; 711 records to the next reference */
typedef struct Rec_00BE885C {
    u8 u00;
    x8 x01;
    u16 u02;
    u8 u04;
    x8 x05;
    x16 x06;
} Rec_00BE885C;

/* periodic: 6 records of 244 bytes, columns IIIIIHHHIHHHIIIIIHIIIIHHIIIIHIHHIHIIHIPHIIHHZHIIHHHHHHHIHIHHI */
typedef struct Rec_00BE9E9C {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    x32 x14;
    x32 x18;
    x32 x1C;
    s32 i20;
    x32 x24;
    x32 x28;
    x32 x2C;
    s32 i30;
    s32 i34;
    s32 i38;
    s32 i3C;
    s32 i40;
    x32 x44;
    s32 i48;
    s32 i4C;
    s32 i50;
    s32 i54;
    x32 x58;
    x32 x5C;
    s32 i60;
    s32 i64;
    s32 i68;
    s32 i6C;
    x32 x70;
    s32 i74;
    x32 x78;
    x32 x7C;
    s32 i80;
    x32 x84;
    s32 i88;
    s32 i8C;
    x32 x90;
    s32 i94;
    ptr p98;
    x32 x9C;
    s32 iA0;
    s32 iA4;
    x32 xA8;
    x32 xAC;
    x32 zB0;
    x32 xB4;
    s32 iB8;
    s32 iBC;
    x32 xC0;
    x32 xC4;
    x32 xC8;
    x32 xCC;
    x32 xD0;
    x32 xD4;
    x32 xD8;
    s32 iDC;
    x32 xE0;
    s32 iE4;
    x32 xE8;
    x32 xEC;
    s32 iF0;
} Rec_00BE9E9C;

/* periodic: 6 records of 36 bytes, columns IIIIIPHHH */
typedef struct Rec_00BEA454 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    ptr p14;
    x32 x18;
    x32 x1C;
    x32 x20;
} Rec_00BEA454;

/* periodic: 214 records of 8 bytes, columns IH */
typedef struct Rec_00BEA544 {
    s32 i00;
    x32 x04;
} Rec_00BEA544;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00239ebc, func_0024a930, func_0024a9f8; extent to the next reference or pointer */
typedef struct Arr_00BEABF4 {
    u32 v;
} Arr_00BEABF4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00239ebc, func_0024a930; extent to the next reference or pointer */
typedef struct Arr_00BEAC34 {
    u32 v;
} Arr_00BEAC34;

/* periodic: 8 records of 12 bytes, columns FIH */
typedef struct Rec_00BEAC48 {
    f32 f00;
    s32 i04;
    x32 x08;
} Rec_00BEAC48;

/* periodic: 4 records of 16 bytes, columns IZFZ */
typedef struct Rec_00BEACA8 {
    s32 i00;
    x32 z04;
    f32 f08;
    x32 z0C;
} Rec_00BEACA8;

/* periodic: 8 records of 12 bytes, columns FIH */
typedef struct Rec_00BEACE8 {
    f32 f00;
    s32 i04;
    x32 x08;
} Rec_00BEACE8;

/* periodic: 5 records of 12 bytes, columns FZI */
typedef struct Rec_00BEAD48 {
    f32 f00;
    x32 z04;
    s32 i08;
} Rec_00BEAD48;

/* periodic: 4 records of 16 bytes, columns IZFZ */
typedef struct Rec_00BEAD88 {
    s32 i00;
    x32 z04;
    f32 f08;
    x32 z0C;
} Rec_00BEAD88;

/* periodic: 6 records of 16 bytes, columns IZFZ */
typedef struct Rec_00BEADC8 {
    s32 i00;
    x32 z04;
    f32 f08;
    x32 z0C;
} Rec_00BEADC8;

/* code: fields at fixed offsets (func_00626128, func_0062897c, func_0062b724) */
typedef struct Glob_00BEAE9C {
    x16 x00;
    u16 u02;
    x32 x04;
    x16 x08;
    u16 u0A;
    x32 x0C;
    x32 x10;
    x16 x14;
    u16 u16;
} Glob_00BEAE9C;

/* code: indexed u16 array (stride 2) in release_00623ec8; extent to next reference */
typedef struct Arr_00BEAEC8 {
    u16 v;
} Arr_00BEAEC8;

/* code: indexed u16 array (stride 2) in release_00623ec8; extent to next reference */
typedef struct Arr_00BEAEDC {
    u16 v;
} Arr_00BEAEDC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00624e8c, func_00632ac8; extent to the next reference or pointer */
typedef struct Arr_00BEAF20 {
    u32 v;
} Arr_00BEAF20;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00630ab8; extent to the next reference or pointer */
typedef struct Arr_00BEB000 {
    u32 v;
} Arr_00BEB000;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00631168; extent to the next reference or pointer */
typedef struct Arr_00BEB110 {
    u32 v;
} Arr_00BEB110;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_006351b0; extent to the next reference or pointer */
typedef struct Arr_00BEB53C {
    u32 v;
} Arr_00BEB53C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001ec9d0; extent to the next reference or pointer */
typedef struct Arr_00BEB5F8 {
    u32 v;
} Arr_00BEB5F8;

/* code: fields at fixed offsets (cBVHCollision_vf132, createNode_0031ff5c, func_00321ed4) */
typedef struct Glob_00BEB660 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00BEB660;

/* code: fields at fixed offsets (func_008886ec) */
typedef struct Glob_00BEB680 {
    u32 u00;
} Glob_00BEB680;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_003ae018; extent to the next reference or pointer */
typedef struct Arr_00BEB6E8 {
    u32 v;
} Arr_00BEB6E8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_003adff0; extent to the next reference or pointer */
typedef struct Arr_00BEB758 {
    u32 v;
} Arr_00BEB758;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in getColor; extent to the next reference or pointer */
typedef struct Arr_00BEB7C8 {
    u32 v;
} Arr_00BEB7C8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in getSharpnessColor; extent to the next reference or pointer */
typedef struct Arr_00BEB800 {
    u32 v;
} Arr_00BEB800;

/* code: fields at fixed offsets (func_00322b64) */
typedef struct Glob_00BEB838 {
    u32 u00;
} Glob_00BEB838;

/* code: fields at fixed offsets (func_00322b84) */
typedef struct Glob_00BEB840 {
    u32 u00;
} Glob_00BEB840;

/* code: fields at fixed offsets (func_00322b44) */
typedef struct Glob_00BEB848 {
    u32 u00;
} Glob_00BEB848;

/* code: fields at fixed offsets (func_00322b24) */
typedef struct Glob_00BEB850 {
    u32 u00;
} Glob_00BEB850;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00322ba4; extent to the next reference or pointer */
typedef struct Arr_00BEB858 {
    u32 v;
} Arr_00BEB858;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in getCharAt; extent to the next reference or pointer */
typedef struct Arr_00BEB8C8 {
    u32 v;
} Arr_00BEB8C8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0043e604; extent to the next reference or pointer */
typedef struct Arr_00BEB900 {
    u32 v;
} Arr_00BEB900;

/* code: fields at fixed offsets (func_00a94c7c) */
typedef struct Glob_00BEBA24 {
    u32 u00;
} Glob_00BEBA24;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0059f394; extent to the next reference or pointer */
typedef struct Arr_00BEBA78 {
    u32 v;
} Arr_00BEBA78;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEBAA0 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    x32 x30;
    x32 x34;
    f32 f38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
} Glob_00BEBAA0;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BEBB08 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEBB08;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BEBBC8 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEBBC8;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BEBC88 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEBC88;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BEBD48 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEBD48;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BEBE08 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEBE08;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BEBEC8 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEBEC8;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEC058 {
    u32 u00;
} Glob_00BEC058;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEC100 {
    u32 u00;
} Glob_00BEC100;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEC1A8 {
    u32 u00;
} Glob_00BEC1A8;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEC250 {
    u32 u00;
} Glob_00BEC250;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEC2F8 {
    u32 u00;
} Glob_00BEC2F8;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEC3A0 {
    u32 u00;
} Glob_00BEC3A0;

/* periodic: 9 records of 8 bytes, columns JH */
typedef struct Rec_00BEC728 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BEC728;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00BEC7E0 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BEC7E0;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BED130 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BED130;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BED170 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BED170;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BED230 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BED230;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BED300 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    x32 x30;
    x32 x34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    x32 x4C;
    x32 x50;
    x32 x54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
} Glob_00BED300;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BED3A0 {
    u32 u00;
} Glob_00BED3A0;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BED448 {
    u32 u00;
} Glob_00BED448;

/* periodic: 36 records of 8 bytes, columns JH */
typedef struct Rec_00BED7B0 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BED7B0;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEDAD0 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    x32 x30;
    f32 f34;
} Glob_00BEDAD0;

/* periodic: 5 records of 44 bytes, columns HHHIIIIZFFH */
typedef struct Rec_00BEDB10 {
    x32 x00;
    x32 x04;
    x32 x08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEDB10;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEDBEC {
    f32 f00;
} Glob_00BEDBEC;

/* periodic: 5 records of 44 bytes, columns HHHIIIIZFFH */
typedef struct Rec_00BEDC00 {
    x32 x00;
    x32 x04;
    x32 x08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEDC00;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEDCDC {
    f32 f00;
} Glob_00BEDCDC;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEDD00 {
    f32 f00;
    f32 f04;
} Glob_00BEDD00;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEDD20 {
    f32 f00;
    f32 f04;
} Glob_00BEDD20;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEDD40 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BEDD40;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEDDA0 {
    u32 u00;
} Glob_00BEDDA0;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEDE48 {
    u32 u00;
} Glob_00BEDE48;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEE070 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BEE070;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BEE0E8 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEE0E8;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BEE1A8 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BEE1A8;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEE27C {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Glob_00BEE27C;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEE2B8 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BEE2B8;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEE2FC {
    f32 f00;
} Glob_00BEE2FC;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEE338 {
    u32 u00;
} Glob_00BEE338;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEE3E0 {
    u32 u00;
} Glob_00BEE3E0;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEEBD8 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    x32 x50;
    x32 x54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BEEBD8;

/* periodic: 5 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BEEC50 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BEEC50;

/* periodic: 5 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BEECE0 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BEECE0;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEED80 {
    f32 f00;
    f32 f04;
} Glob_00BEED80;

/* periodic: 4 records of 36 bytes, columns HFHHHHHHJ */
typedef struct Rec_00BEEDF0 {
    x32 x00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    s16 h20;
    s16 h22;
} Rec_00BEEDF0;

/* periodic: 4 records of 36 bytes, columns HFHHHHHHJ */
typedef struct Rec_00BEEE98 {
    x32 x00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    s16 h20;
    s16 h22;
} Rec_00BEEE98;

/* code: fields at fixed offsets (func_00a7a550, func_00a7a88c, func_00a7aa1c) */
typedef struct Glob_00BEF378 {
    u32 u00;
} Glob_00BEF378;

/* code: fields at fixed offsets (initGlobalMatrices) */
typedef struct Glob_00BEF390 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BEF390;

/* code: fields at fixed offsets (initGlobalMatrices) */
typedef struct Glob_00BEF3C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BEF3C8;

/* periodic: 5 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BEF3F8 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BEF3F8;

/* code: fields at fixed offsets (initGlobalMatrices) */
typedef struct Glob_00BEF498 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00BEF498;

/* code: fields at fixed offsets (initGlobalMatrices) */
typedef struct Glob_00BEF4D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    x32 x30;
    x32 x34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} Glob_00BEF4D8;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BEF558 {
    u32 u00;
} Glob_00BEF558;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BEF600 {
    u32 u00;
} Glob_00BEF600;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00BEF9EC {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BEF9EC;

/* periodic: 8 records of 8 bytes, columns IJ */
typedef struct Rec_00BEFFA4 {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00BEFFA4;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BEFFF8 {
    u32 u00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BEFFF8;

/* periodic: 4 records of 20 bytes, columns HIIFI */
typedef struct Rec_00BF0070 {
    x32 x00;
    s32 i04;
    s32 i08;
    f32 f0C;
    s32 i10;
} Rec_00BF0070;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BF0184 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    x32 x18;
    x32 x1C;
    f32 f20;
} Glob_00BF0184;

/* periodic: 5 records of 28 bytes, columns JHJFJJH */
typedef struct Rec_00BF01B4 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    x32 x18;
} Rec_00BF01B4;

/* periodic: 5 records of 28 bytes, columns JHJFJJH */
typedef struct Rec_00BF025C {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    x32 x18;
} Rec_00BF025C;

/* periodic: 9 records of 8 bytes, columns JH */
typedef struct Rec_00BF041C {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BF041C;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00BF04FC {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BF04FC;

/* periodic: 6 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF054C {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF054C;

/* periodic: 6 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF0594 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF0594;

/* periodic: 6 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF05DC {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF05DC;

/* periodic: 5 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF0648 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF0648;

/* periodic: 5 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF0684 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF0684;

/* periodic: 5 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF06C0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF06C0;

/* periodic: 5 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF0720 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF0720;

/* periodic: 6 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF075C {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF075C;

/* periodic: 6 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF07A4 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF07A4;

/* periodic: 5 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF0810 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF0810;

/* periodic: 5 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF084C {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF084C;

/* periodic: 5 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF08A0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF08A0;

/* periodic: 5 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF0924 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF0924;

/* periodic: 6 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF0990 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF0990;

/* periodic: 6 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF09D8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF09D8;

/* periodic: 4 records of 12 bytes, columns IFZ */
typedef struct Rec_00BF0A38 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00BF0A38;

/* periodic: 8 records of 8 bytes, columns IJ */
typedef struct Rec_00BF0A74 {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00BF0A74;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BF10E8 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BF10E8;

/* periodic: 5 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BF1160 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BF1160;

/* periodic: 5 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BF11F0 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BF11F0;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BF1288 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    x32 x54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    x32 x78;
    x32 x7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
} Glob_00BF1288;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BF1350 {
    u32 u00;
} Glob_00BF1350;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BF13F8 {
    u32 u00;
} Glob_00BF13F8;

/* code: fields at fixed offsets (func_00a7b104, func_00a7b2bc, initColorTable_00a7b46c) */
typedef struct Glob_00BF17C0 {
    u32 u00;
} Glob_00BF17C0;

/* code: fields at fixed offsets (initColorTable_00a7b46c) */
typedef struct Glob_00BF17D8 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF17D8;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF18B8 {
    u32 u00;
} Glob_00BF18B8;

/* periodic: 4 records of 24 bytes, columns PHIHHP */
typedef struct Rec_00BF18C4 {
    ptr p00;
    x32 x04;
    s32 i08;
    x32 x0C;
    x32 x10;
    ptr p14;
} Rec_00BF18C4;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF1960 {
    u32 u00;
} Glob_00BF1960;

/* periodic: 4 records of 24 bytes, columns PHIHHP */
typedef struct Rec_00BF196C {
    ptr p00;
    x32 x04;
    s32 i08;
    x32 x0C;
    x32 x10;
    ptr p14;
} Rec_00BF196C;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF1C30 {
    u32 u00;
    u32 u04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BF1C30;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF1CC0 {
    f32 f00;
    f32 f04;
} Glob_00BF1CC0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF1CE0 {
    f32 f00;
    f32 f04;
} Glob_00BF1CE0;

/* periodic: 5 records of 32 bytes, columns HHFIHHHH */
typedef struct Rec_00BF1CF0 {
    x32 x00;
    x32 x04;
    f32 f08;
    s32 i0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
} Rec_00BF1CF0;

/* periodic: 5 records of 32 bytes, columns HHFIHHHH */
typedef struct Rec_00BF1D98 {
    x32 x00;
    x32 x04;
    f32 f08;
    s32 i0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
} Rec_00BF1D98;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF1F30 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BF1F30;

/* periodic: 4 records of 20 bytes, columns HIIFI */
typedef struct Rec_00BF1F70 {
    x32 x00;
    s32 i04;
    s32 i08;
    f32 f0C;
    s32 i10;
} Rec_00BF1F70;

/* periodic: 4 records of 20 bytes, columns HIIFI */
typedef struct Rec_00BF1FD0 {
    x32 x00;
    s32 i04;
    s32 i08;
    f32 f0C;
    s32 i10;
} Rec_00BF1FD0;

/* periodic: 4 records of 20 bytes, columns HIIFI */
typedef struct Rec_00BF2030 {
    x32 x00;
    s32 i04;
    s32 i08;
    f32 f0C;
    s32 i10;
} Rec_00BF2030;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF21A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF21A0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF21E0 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF21E0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2240 {
    u32 u00;
} Glob_00BF2240;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF22E8 {
    u32 u00;
} Glob_00BF22E8;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2390 {
    u32 u00;
} Glob_00BF2390;

/* periodic: 9 records of 8 bytes, columns JH */
typedef struct Rec_00BF2600 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BF2600;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2A80 {
    u32 u00;
    u32 u04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BF2A80;

/* periodic: 5 records of 44 bytes, columns HHHIIIIZFFH */
typedef struct Rec_00BF2AC0 {
    x32 x00;
    x32 x04;
    x32 x08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BF2AC0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2B9C {
    f32 f00;
} Glob_00BF2B9C;

/* periodic: 5 records of 44 bytes, columns HHHIIIIZFFH */
typedef struct Rec_00BF2BB0 {
    x32 x00;
    x32 x04;
    x32 x08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BF2BB0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2C8C {
    f32 f00;
} Glob_00BF2C8C;

/* periodic: 5 records of 44 bytes, columns HHHIIIIZFFH */
typedef struct Rec_00BF2CA0 {
    x32 x00;
    x32 x04;
    x32 x08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BF2CA0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2D7C {
    f32 f00;
} Glob_00BF2D7C;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2DA0 {
    f32 f00;
    f32 f04;
} Glob_00BF2DA0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2DC0 {
    f32 f00;
    f32 f04;
} Glob_00BF2DC0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2DE0 {
    f32 f00;
    f32 f04;
} Glob_00BF2DE0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2E00 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF2E00;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2E40 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF2E40;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2EA0 {
    u32 u00;
} Glob_00BF2EA0;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2F48 {
    u32 u00;
} Glob_00BF2F48;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF2FF0 {
    u32 u00;
} Glob_00BF2FF0;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00BF3300 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BF3300;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF3C68 {
    u32 u00;
    u32 u04;
    u32 u08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    x32 x44;
    x32 x48;
    x32 x4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    x32 x7C;
    x32 x80;
    x32 x84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
} Glob_00BF3C68;

/* periodic: 6 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BF3D20 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BF3D20;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF3DC8 {
    f32 f00;
    f32 f04;
} Glob_00BF3DC8;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF3DE8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    x32 x54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    x32 x78;
    x32 x7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    x32 x94;
    x32 x98;
    x32 x9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
} Glob_00BF3DE8;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF3EB4 {
    f32 f00;
} Glob_00BF3EB4;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF3EF0 {
    u32 u00;
} Glob_00BF3EF0;

/* periodic: 5 records of 32 bytes, columns HHFIHHHH */
typedef struct Rec_00BF3F68 {
    x32 x00;
    x32 x04;
    f32 f08;
    s32 i0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
} Rec_00BF3F68;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF4018 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00BF4018;

/* periodic: 5 records of 32 bytes, columns HHFIHHHH */
typedef struct Rec_00BF4030 {
    x32 x00;
    x32 x04;
    f32 f08;
    s32 i0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
} Rec_00BF4030;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00BF4230 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BF4230;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF4920 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BF4920;

/* periodic: 4 records of 20 bytes, columns HIIFI */
typedef struct Rec_00BF4998 {
    x32 x00;
    s32 i04;
    s32 i08;
    f32 f0C;
    s32 i10;
} Rec_00BF4998;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF4A00 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Glob_00BF4A00;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF4A48 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    x32 x30;
    x32 x34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} Glob_00BF4A48;

/* periodic: 4 records of 32 bytes, columns HHHHIFHH */
typedef struct Rec_00BF4AA4 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    f32 f14;
    x32 x18;
    x32 x1C;
} Rec_00BF4AA4;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF5270 {
    s32 i00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BF5270;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF52F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00BF52F8;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF5328 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00BF5328;

/* periodic: 7 records of 44 bytes, columns JJIIHFHHHHH */
typedef struct Rec_00BF5358 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    x32 x10;
    f32 f14;
    x32 x18;
    x32 x1C;
    x32 x20;
    x32 x24;
    x32 x28;
} Rec_00BF5358;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF54A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00BF54A0;

/* periodic: 4 records of 32 bytes, columns HHHHIFHH */
typedef struct Rec_00BF5564 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    f32 f14;
    x32 x18;
    x32 x1C;
} Rec_00BF5564;

/* periodic: 8 records of 48 bytes, columns JIIZZZZZFZIZ */
typedef struct Rec_00BF5600 {
    s16 h00;
    s16 h02;
    s32 i04;
    s32 i08;
    x32 z0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
    f32 f20;
    x32 z24;
    s32 i28;
    x32 z2C;
} Rec_00BF5600;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF5788 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    x32 x30;
    x32 x34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
} Glob_00BF5788;

/* periodic: 4 records of 32 bytes, columns HHHHIFHH */
typedef struct Rec_00BF57FC {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    f32 f14;
    x32 x18;
    x32 x1C;
} Rec_00BF57FC;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF5F30 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BF5F30;

/* periodic: 6 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BF5F70 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BF5F70;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF6018 {
    f32 f00;
    f32 f04;
} Glob_00BF6018;

/* periodic: 6 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BF6030 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BF6030;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF60D8 {
    f32 f00;
    f32 f04;
} Glob_00BF60D8;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF6120 {
    u32 u00;
} Glob_00BF6120;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF61C8 {
    u32 u00;
} Glob_00BF61C8;

/* periodic: 8 records of 20 bytes, columns JIZII */
typedef struct Rec_00BF640C {
    s16 h00;
    s16 h02;
    s32 i04;
    x32 z08;
    s32 i0C;
    s32 i10;
} Rec_00BF640C;

/* code: fields at fixed offsets (func_00a7b58c, func_00a7b654, func_00a7b894) */
typedef struct Glob_00BF66B8 {
    u32 u00;
} Glob_00BF66B8;

/* code: fields at fixed offsets (func_00a7c2bc) */
typedef struct Glob_00BF66D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF66D0;

/* code: fields at fixed offsets (func_00a7c2bc) */
typedef struct Glob_00BF6708 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Glob_00BF6708;

/* periodic: 4 records of 40 bytes, columns PHHHZZHFHP */
typedef struct Rec_00BF6744 {
    ptr p00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 z10;
    x32 z14;
    x32 x18;
    f32 f1C;
    x32 x20;
    ptr p24;
} Rec_00BF6744;

/* code: fields at fixed offsets (func_00a7c3a4, func_00a7c42c) */
typedef struct Glob_00BF68C0 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
} Glob_00BF68C0;

/* periodic: 5 records of 32 bytes, columns IIFIHHHH */
typedef struct Rec_00BF6920 {
    s32 i00;
    s32 i04;
    f32 f08;
    s32 i0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
} Rec_00BF6920;

/* code: fields at fixed offsets (func_00a7c3a4, func_00a7c42c) */
typedef struct Glob_00BF6A18 {
    u32 u00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BF6A18;

/* periodic: 7 records of 44 bytes, columns HHHHHIIIHFH */
typedef struct Rec_00BF6A58 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    s32 i14;
    s32 i18;
    s32 i1C;
    x32 x20;
    f32 f24;
    x32 x28;
} Rec_00BF6A58;

/* code: fields at fixed offsets (func_00a7c3a4, func_00a7c42c) */
typedef struct Glob_00BF6B8C {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00BF6B8C;

/* code: fields at fixed offsets (func_00a7c3a4, func_00a7c42c) */
typedef struct Glob_00BF6BB8 {
    f32 f00;
    f32 f04;
} Glob_00BF6BB8;

/* code: fields at fixed offsets (func_00a7c3a4, func_00a7c42c) */
typedef struct Glob_00BF6BD8 {
    f32 f00;
    f32 f04;
} Glob_00BF6BD8;

/* code: fields at fixed offsets (func_00a7c3a4, func_00a7c42c) */
typedef struct Glob_00BF6BFC {
    f32 f00;
} Glob_00BF6BFC;

/* code: fields at fixed offsets (func_00a7c3a4, func_00a7c42c) */
typedef struct Glob_00BF6C1C {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Glob_00BF6C1C;

/* periodic: 4 records of 36 bytes, columns HFHHHIHHH */
typedef struct Rec_00BF6C48 {
    x32 x00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    s32 i14;
    x32 x18;
    x32 x1C;
    x32 x20;
} Rec_00BF6C48;

/* periodic: 32 records of 12 bytes, columns IIH */
typedef struct Rec_00BF7100 {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF7100;

/* periodic: 30 records of 12 bytes, columns IIH */
typedef struct Rec_00BF72D4 {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF72D4;

/* periodic: 32 records of 12 bytes, columns IIH */
typedef struct Rec_00BF743C {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF743C;

/* periodic: 29 records of 12 bytes, columns IIH */
typedef struct Rec_00BF75BC {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF75BC;

/* periodic: 29 records of 12 bytes, columns IIH */
typedef struct Rec_00BF7718 {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF7718;

/* periodic: 32 records of 12 bytes, columns IIH */
typedef struct Rec_00BF7874 {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF7874;

/* periodic: 32 records of 12 bytes, columns IIH */
typedef struct Rec_00BF79F4 {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF79F4;

/* periodic: 29 records of 12 bytes, columns IIH */
typedef struct Rec_00BF7B74 {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF7B74;

/* periodic: 29 records of 12 bytes, columns IIH */
typedef struct Rec_00BF7CD0 {
    s32 i00;
    s32 i04;
    x32 x08;
} Rec_00BF7CD0;

/* periodic: 9 records of 48 bytes, columns JIIZZZZZFZHZ */
typedef struct Rec_00BF8158 {
    s16 h00;
    s16 h02;
    s32 i04;
    s32 i08;
    x32 z0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
    f32 f20;
    x32 z24;
    x32 x28;
    x32 z2C;
} Rec_00BF8158;

/* periodic: 9 records of 48 bytes, columns JIIZZZZZFZHZ */
typedef struct Rec_00BF8308 {
    s16 h00;
    s16 h02;
    s32 i04;
    s32 i08;
    x32 z0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
    f32 f20;
    x32 z24;
    x32 x28;
    x32 z2C;
} Rec_00BF8308;

/* periodic: 5 records of 32 bytes, columns IHHHHHHF */
typedef struct Rec_00BF84BC {
    s32 i00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    x32 x18;
    f32 f1C;
} Rec_00BF84BC;

/* periodic: 5 records of 32 bytes, columns IHHHHHHF */
typedef struct Rec_00BF8564 {
    s32 i00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    x32 x18;
    f32 f1C;
} Rec_00BF8564;

/* periodic: 21 records of 20 bytes, columns IJIII */
typedef struct Rec_00BF8634 {
    s32 i00;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    s32 i10;
} Rec_00BF8634;

/* periodic: 22 records of 20 bytes, columns IJIII */
typedef struct Rec_00BF87D8 {
    s32 i00;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    s32 i10;
} Rec_00BF87D8;

/* periodic: 4 records of 12 bytes, columns FHI */
typedef struct Rec_00BF8A0C {
    f32 f00;
    x32 x04;
    s32 i08;
} Rec_00BF8A0C;

/* code: fields at fixed offsets (initConstants) */
typedef struct Glob_00BF8A50 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF8A50;

/* code: fields at fixed offsets (initConstants) */
typedef struct Glob_00BF8A90 {
    f32 f00;
    f32 f04;
} Glob_00BF8A90;

/* periodic: 4 records of 40 bytes, columns PHHHHZHFHP */
typedef struct Rec_00BF8AA4 {
    ptr p00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 z14;
    x32 x18;
    f32 f1C;
    x32 x20;
    ptr p24;
} Rec_00BF8AA4;

/* code: fields at fixed offsets (func_00a7e350) */
typedef struct Glob_00BF8BE8 {
    u32 u00;
    u32 u04;
} Glob_00BF8BE8;

/* code: fields at fixed offsets (func_00a7e350) */
typedef struct Glob_00BF8C00 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF8C00;

/* code: fields at fixed offsets (func_00a7e350) */
typedef struct Glob_00BF8C38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BF8C38;

/* code: fields at fixed offsets (func_00a7e350) */
typedef struct Glob_00BF8C7C {
    f32 f00;
} Glob_00BF8C7C;

/* code: fields at fixed offsets (func_00a7e350) */
typedef struct Glob_00BF8C9C {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    x32 x18;
    x32 x1C;
    f32 f20;
} Glob_00BF8C9C;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF8D38 {
    f32 f00;
    f32 f04;
} Glob_00BF8D38;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF8D78 {
    u32 u00;
} Glob_00BF8D78;

/* periodic: 5 records of 20 bytes, columns HPPHI */
typedef struct Rec_00BF8D80 {
    x32 x00;
    ptr p04;
    ptr p08;
    x32 x0C;
    s32 i10;
} Rec_00BF8D80;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF8E20 {
    u32 u00;
} Glob_00BF8E20;

/* periodic: 4 records of 24 bytes, columns PHIHZP */
typedef struct Rec_00BF8E2C {
    ptr p00;
    x32 x04;
    s32 i08;
    x32 x0C;
    x32 z10;
    ptr p14;
} Rec_00BF8E2C;

/* periodic: 5 records of 24 bytes, columns HPPHIH */
typedef struct Rec_00BF8EB4 {
    x32 x00;
    ptr p04;
    ptr p08;
    x32 x0C;
    s32 i10;
    x32 x14;
} Rec_00BF8EB4;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF9258 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    x32 x5C;
    x32 x60;
    x32 x64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
} Glob_00BF9258;

/* periodic: 5 records of 32 bytes, columns HIFIHHHH */
typedef struct Rec_00BF92D8 {
    x32 x00;
    s32 i04;
    f32 f08;
    s32 i0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
} Rec_00BF92D8;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF93D8 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BF93D8;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF9428 {
    f32 f00;
    f32 f04;
} Glob_00BF9428;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF9448 {
    f32 f00;
    f32 f04;
} Glob_00BF9448;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF9468 {
    f32 f00;
    f32 f04;
} Glob_00BF9468;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF94A8 {
    u32 u00;
} Glob_00BF94A8;

/* periodic: 19 records of 20 bytes, columns IJIZI */
typedef struct Rec_00BF9550 {
    s32 i00;
    s16 h04;
    s16 h06;
    s32 i08;
    x32 z0C;
    s32 i10;
} Rec_00BF9550;

/* code: fields at fixed offsets (func_00a7e350, func_00a7e4ec, func_00a7e588) */
typedef struct Glob_00BF9700 {
    u32 u00;
    u32 u04;
} Glob_00BF9700;

/* code: fields at fixed offsets (func_00a7e624) */
typedef struct Glob_00BF9710 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Glob_00BF9710;

/* code: fields at fixed offsets (func_00a7e624) */
typedef struct Glob_00BF97F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00BF97F8;

/* code: fields at fixed offsets (func_00a7e624) */
typedef struct Glob_00BF9830 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00BF9830;

/* code: fields at fixed offsets (func_00a7e624) */
typedef struct Glob_00BF9858 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00BF9858;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BF9890 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Glob_00BF9890;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BF98F8 {
    u32 u00;
} Glob_00BF98F8;

/* periodic: 4 records of 20 bytes, columns HIHFH */
typedef struct Rec_00BF9920 {
    x32 x00;
    s32 i04;
    x32 x08;
    f32 f0C;
    x32 x10;
} Rec_00BF9920;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BF99A0 {
    u32 u00;
} Glob_00BF99A0;

/* periodic: 4 records of 20 bytes, columns HIHFH */
typedef struct Rec_00BF99C8 {
    x32 x00;
    s32 i04;
    x32 x08;
    f32 f0C;
    x32 x10;
} Rec_00BF99C8;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BF9A48 {
    u32 u00;
} Glob_00BF9A48;

/* periodic: 4 records of 20 bytes, columns HIHFH */
typedef struct Rec_00BF9A70 {
    x32 x00;
    s32 i04;
    x32 x08;
    f32 f0C;
    x32 x10;
} Rec_00BF9A70;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BF9AF0 {
    u32 u00;
} Glob_00BF9AF0;

/* periodic: 4 records of 20 bytes, columns HIHFH */
typedef struct Rec_00BF9B18 {
    x32 x00;
    s32 i04;
    x32 x08;
    f32 f0C;
    x32 x10;
} Rec_00BF9B18;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BF9B98 {
    u32 u00;
} Glob_00BF9B98;

/* periodic: 4 records of 20 bytes, columns HIHFH */
typedef struct Rec_00BF9BC0 {
    x32 x00;
    s32 i04;
    x32 x08;
    f32 f0C;
    x32 x10;
} Rec_00BF9BC0;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BF9C40 {
    u32 u00;
} Glob_00BF9C40;

/* periodic: 4 records of 20 bytes, columns HIHFH */
typedef struct Rec_00BF9C68 {
    x32 x00;
    s32 i04;
    x32 x08;
    f32 f0C;
    x32 x10;
} Rec_00BF9C68;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BF9CE8 {
    u32 u00;
} Glob_00BF9CE8;

/* periodic: 4 records of 20 bytes, columns HIHFH */
typedef struct Rec_00BF9D10 {
    x32 x00;
    s32 i04;
    x32 x08;
    f32 f0C;
    x32 x10;
} Rec_00BF9D10;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BFA050 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    x32 x30;
    f32 f34;
} Glob_00BFA050;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BFA0A4 {
    f32 f00;
} Glob_00BFA0A4;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BFA0C4 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Glob_00BFA0C4;

/* periodic: 5 records of 32 bytes, columns IIFHHHHH */
typedef struct Rec_00BFA0F0 {
    s32 i00;
    s32 i04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
} Rec_00BFA0F0;

/* code: fields at fixed offsets (func_00a7e624, func_00a7e838, func_00a7e8fc) */
typedef struct Glob_00BFA278 {
    u32 u00;
} Glob_00BFA278;

/* code: fields at fixed offsets (func_00a7e8fc) */
typedef struct Glob_00BFA290 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFA290;

/* code: fields at fixed offsets (func_00a7e8fc) */
typedef struct Glob_00BFA2C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFA2C8;

/* code: fields at fixed offsets (func_00a7e8fc) */
typedef struct Glob_00BFA308 {
    f32 f00;
    f32 f04;
} Glob_00BFA308;

/* code: fields at fixed offsets (func_00a7e8fc) */
typedef struct Glob_00BFA328 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFA328;

/* periodic: 5 records of 24 bytes, columns HPPHIH */
typedef struct Rec_00BFA3B4 {
    x32 x00;
    ptr p04;
    ptr p08;
    x32 x0C;
    s32 i10;
    x32 x14;
} Rec_00BFA3B4;

/* periodic: 5 records of 24 bytes, columns HPPHIZ */
typedef struct Rec_00BFA45C {
    x32 x00;
    ptr p04;
    ptr p08;
    x32 x0C;
    s32 i10;
    x32 z14;
} Rec_00BFA45C;

/* code: fields at fixed offsets (func_00a7ea54) */
typedef struct Glob_00BFA640 {
    u32 u00;
} Glob_00BFA640;

/* code: fields at fixed offsets (func_00a7ea54) */
typedef struct Glob_00BFA658 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFA658;

/* periodic: 5 records of 24 bytes, columns HPPHIZ */
typedef struct Rec_00BFA6A4 {
    x32 x00;
    ptr p04;
    ptr p08;
    x32 x0C;
    s32 i10;
    x32 z14;
} Rec_00BFA6A4;

/* code: fields at fixed offsets (func_00a7eaf4) */
typedef struct Glob_00BFA770 {
    u32 u00;
} Glob_00BFA770;

/* code: fields at fixed offsets (func_00a7eaf4) */
typedef struct Glob_00BFA788 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFA788;

/* code: fields at fixed offsets (func_00a7eaf4) */
typedef struct Glob_00BFA7C0 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFA7C0;

/* code: fields at fixed offsets (func_00a7eaf4) */
typedef struct Glob_00BFA800 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFA800;

/* code: fields at fixed offsets (func_00a7eaf4) */
typedef struct Glob_00BFA840 {
    f32 f00;
    f32 f04;
} Glob_00BFA840;

/* periodic: 5 records of 24 bytes, columns HPPHIH */
typedef struct Rec_00BFA86C {
    x32 x00;
    ptr p04;
    ptr p08;
    x32 x0C;
    s32 i10;
    x32 x14;
} Rec_00BFA86C;

/* code: fields at fixed offsets (func_00a7ec30) */
typedef struct Glob_00BFA998 {
    u32 u00;
} Glob_00BFA998;

/* code: fields at fixed offsets (func_00a7ec30) */
typedef struct Glob_00BFA9B0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFA9B0;

/* periodic: 5 records of 24 bytes, columns HPPHIH */
typedef struct Rec_00BFA9FC {
    x32 x00;
    ptr p04;
    ptr p08;
    x32 x0C;
    s32 i10;
    x32 x14;
} Rec_00BFA9FC;

/* code: fields at fixed offsets (initColors_00a7ecd0) */
typedef struct Glob_00BFAAE0 {
    u32 u00;
} Glob_00BFAAE0;

/* periodic: 6 records of 44 bytes, columns HHHHIIIIFFH */
typedef struct Rec_00BFAAF0 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    s32 i14;
    s32 i18;
    s32 i1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFAAF0;

/* code: fields at fixed offsets (initColors_00a7ecd0) */
typedef struct Glob_00BFABF8 {
    f32 f00;
    f32 f04;
} Glob_00BFABF8;

/* code: fields at fixed offsets (initColors_00a7ecd0) */
typedef struct Glob_00BFAC10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Glob_00BFAC10;

/* code: fields at fixed offsets (initColors_00a7ecd0) */
typedef struct Glob_00BFAC48 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Glob_00BFAC48;

/* code: fields at fixed offsets (initColors_00a7ecd0) */
typedef struct Glob_00BFAC88 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00BFAC88;

/* code: fields at fixed offsets (initColors_00a7ecd0) */
typedef struct Glob_00BFACB0 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00BFACB0;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFAD50 {
    u32 u00;
} Glob_00BFAD50;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFADF8 {
    u32 u00;
} Glob_00BFADF8;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00BFB108 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BFB108;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFB518 {
    u32 u00;
    u32 u04;
    u32 u08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00BFB518;

/* periodic: 5 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BFB560 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BFB560;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFB5F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    x32 x54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    x32 x78;
    x32 x7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
} Glob_00BFB5F8;

/* periodic: 4 records of 32 bytes, columns HHHHIFHH */
typedef struct Rec_00BFB69C {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    f32 f14;
    x32 x18;
    x32 x1C;
} Rec_00BFB69C;

/* periodic: 4 records of 20 bytes, columns HIIFI */
typedef struct Rec_00BFB778 {
    x32 x00;
    s32 i04;
    s32 i08;
    f32 f0C;
    s32 i10;
} Rec_00BFB778;

/* periodic: 5 records of 28 bytes, columns HFZHHHI */
typedef struct Rec_00BFB7E4 {
    x32 x00;
    f32 f04;
    x32 z08;
    x32 x0C;
    x32 x10;
    x32 x14;
    s32 i18;
} Rec_00BFB7E4;

/* periodic: 4 records of 20 bytes, columns HIIFI */
typedef struct Rec_00BFB958 {
    x32 x00;
    s32 i04;
    s32 i08;
    f32 f0C;
    s32 i10;
} Rec_00BFB958;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFB9E8 {
    u32 u00;
} Glob_00BFB9E8;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00BFBE48 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BFBE48;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFC170 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BFC170;

/* periodic: 6 records of 44 bytes, columns HHHHIIIIFFH */
typedef struct Rec_00BFC1E8 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    s32 i14;
    s32 i18;
    s32 i1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFC1E8;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFC2F0 {
    f32 f00;
    f32 f04;
} Glob_00BFC2F0;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFC310 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
} Glob_00BFC310;

/* code: fields at fixed offsets (func_00a7eef0, func_00a7f194, initColors_00a7ecd0) */
typedef struct Glob_00BFC378 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFC378;

/* periodic: 4 records of 32 bytes, columns HHHHIFHH */
typedef struct Rec_00BFC3B4 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    f32 f14;
    x32 x18;
    x32 x1C;
} Rec_00BFC3B4;

/* periodic: 4 records of 32 bytes, columns HHHHIFHH */
typedef struct Rec_00BFC45C {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    f32 f14;
    x32 x18;
    x32 x1C;
} Rec_00BFC45C;

/* code: fields at fixed offsets (func_00a7f35c) */
typedef struct Glob_00BFCA20 {
    u32 u00;
} Glob_00BFCA20;

/* code: fields at fixed offsets (func_00a7f35c) */
typedef struct Glob_00BFCA38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFCA38;

/* periodic: 6 records of 44 bytes, columns HHHHIIIIFFH */
typedef struct Rec_00BFCAE8 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    s32 i14;
    s32 i18;
    s32 i1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFCAE8;

/* code: fields at fixed offsets (func_00a7f35c) */
typedef struct Glob_00BFCBF0 {
    f32 f00;
    f32 f04;
} Glob_00BFCBF0;

/* code: fields at fixed offsets (func_00a7f35c, initColors_00a7f4f8) */
typedef struct Glob_00BFCC38 {
    u32 u00;
} Glob_00BFCC38;

/* code: fields at fixed offsets (func_00a7f35c, initColors_00a7f4f8) */
typedef struct Glob_00BFCE88 {
    u32 u00;
} Glob_00BFCE88;

/* code: fields at fixed offsets (initColors_00a7f4f8) */
typedef struct Glob_00BFCEA0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFCEA0;

/* code: fields at fixed offsets (initColors_00a7f4f8) */
typedef struct Glob_00BFCED8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00BFCED8;

/* code: fields at fixed offsets (initColors_00a7f4f8) */
typedef struct Glob_00BFCF10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
} Glob_00BFCF10;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFCF98 {
    u32 u00;
} Glob_00BFCF98;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFD090 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BFD090;

/* periodic: 6 records of 28 bytes, columns IHIHFIH */
typedef struct Rec_00BFD108 {
    s32 i00;
    x32 x04;
    s32 i08;
    x32 x0C;
    f32 f10;
    s32 i14;
    x32 x18;
} Rec_00BFD108;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFD1B0 {
    f32 f00;
    f32 f04;
} Glob_00BFD1B0;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFD1D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    x32 x54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    x32 x78;
    x32 x7C;
    f32 f80;
    x32 x84;
    x32 x88;
    f32 f8C;
} Glob_00BFD1D0;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFD298 {
    u32 u00;
} Glob_00BFD298;

/* periodic: 8 records of 8 bytes, columns JH */
typedef struct Rec_00BFD4A0 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BFD4A0;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFD8A0 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BFD8A0;

/* periodic: 5 records of 44 bytes, columns HHIIIIIZFFH */
typedef struct Rec_00BFD918 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFD918;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFD9F4 {
    f32 f00;
} Glob_00BFD9F4;

/* periodic: 5 records of 44 bytes, columns HHIIIIIZFFH */
typedef struct Rec_00BFDA08 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFDA08;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDAE4 {
    f32 f00;
} Glob_00BFDAE4;

/* periodic: 5 records of 44 bytes, columns HHIIIIIZFFH */
typedef struct Rec_00BFDAF8 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFDAF8;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDBD4 {
    f32 f00;
} Glob_00BFDBD4;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDBF8 {
    f32 f00;
    f32 f04;
} Glob_00BFDBF8;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDC18 {
    f32 f00;
    f32 f04;
} Glob_00BFDC18;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDC38 {
    f32 f00;
    f32 f04;
} Glob_00BFDC38;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDC5C {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Glob_00BFDC5C;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDC9C {
    f32 f00;
} Glob_00BFDC9C;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDCD8 {
    u32 u00;
} Glob_00BFDCD8;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDD80 {
    u32 u00;
} Glob_00BFDD80;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFDE28 {
    u32 u00;
} Glob_00BFDE28;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFE3E8 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BFE3E8;

/* periodic: 5 records of 44 bytes, columns HHHIIIIZFFH */
typedef struct Rec_00BFE428 {
    x32 x00;
    x32 x04;
    x32 x08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s32 i18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFE428;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFE504 {
    f32 f00;
} Glob_00BFE504;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFE52C {
    f32 f00;
} Glob_00BFE52C;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFE54C {
    f32 f00;
} Glob_00BFE54C;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFE56C {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    x32 x30;
    f32 f34;
    x32 x38;
    x32 x3C;
    f32 f40;
} Glob_00BFE56C;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFE5E8 {
    u32 u00;
} Glob_00BFE5E8;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFE690 {
    u32 u00;
} Glob_00BFE690;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFE9E0 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
} Glob_00BFE9E0;

/* periodic: 4 records of 44 bytes, columns HHIIIIZZFFH */
typedef struct Rec_00BFEA58 {
    x32 x00;
    x32 x04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    x32 z1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFEA58;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFEB20 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Glob_00BFEB20;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFEB68 {
    f32 f00;
    f32 f04;
} Glob_00BFEB68;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFEB8C {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Glob_00BFEB8C;

/* periodic: 4 records of 32 bytes, columns HHHHIFHH */
typedef struct Rec_00BFEBC4 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    f32 f14;
    x32 x18;
    x32 x1C;
} Rec_00BFEBC4;

/* periodic: 9 records of 8 bytes, columns JH */
typedef struct Rec_00BFEDE8 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00BFEDE8;

/* periodic: 23 records of 20 bytes, columns JIIII */
typedef struct Rec_00BFEE90 {
    s16 h00;
    s16 h02;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
} Rec_00BFEE90;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFF210 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00BFF210;

/* periodic: 6 records of 44 bytes, columns HHHHIIIIFFH */
typedef struct Rec_00BFF250 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    s32 i10;
    s32 i14;
    s32 i18;
    s32 i1C;
    f32 f20;
    f32 f24;
    x32 x28;
} Rec_00BFF250;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFF358 {
    f32 f00;
    f32 f04;
} Glob_00BFF358;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFF378 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00BFF378;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFF3A4 {
    f32 f00;
} Glob_00BFF3A4;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFF3C4 {
    f32 f00;
} Glob_00BFF3C4;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFF400 {
    u32 u00;
} Glob_00BFF400;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFF6F8 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
} Glob_00BFF6F8;

/* code: fields at fixed offsets (func_00a7f62c, func_00a7f7b4, func_00a7fa34) */
typedef struct Glob_00BFF74C {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    x32 x30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
} Glob_00BFF74C;

/* periodic: 5 records of 32 bytes, columns ZZFIJJJJ */
typedef struct Rec_00BFF798 {
    x32 z00;
    x32 z04;
    f32 f08;
    s32 i0C;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
} Rec_00BFF798;

/* periodic: 16 records of 8 bytes, columns IF */
typedef struct Rec_00BFF8A8 {
    s32 i00;
    f32 f04;
} Rec_00BFF8A8;

/* periodic: 60 records of 8 bytes, columns JF */
typedef struct Rec_00BFF928 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00BFF928;

/* code: fields at fixed offsets (func_00a8540c) */
typedef struct Glob_00BFFB10 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00BFFB10;

/* periodic: 12 records of 8 bytes, columns IF */
typedef struct Rec_00BFFB28 {
    s32 i00;
    f32 f04;
} Rec_00BFFB28;

/* periodic: 8 records of 8 bytes, columns IF */
typedef struct Rec_00BFFB88 {
    s32 i00;
    f32 f04;
} Rec_00BFFB88;

/* code: fields at fixed offsets (func_0061eef4) */
typedef struct Glob_00BFFBE0 {
    u16 u00;
    u8 u02;
    x8 x03;
    u16 u04;
    u16 u06;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00BFFBE0;

/* code: fields at fixed offsets (updateSequenceState) */
typedef struct Glob_00BFFC18 {
    u16 u00;
    u8 u02;
    x8 x03;
    u16 u04;
    u16 u06;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00BFFC18;

/* code: fields at fixed offsets (func_00a9b478) */
typedef struct Glob_00BFFC34 {
    u32 u00;
} Glob_00BFFC34;

/* code: fields at fixed offsets (updateSequence_005e4f9c) */
typedef struct Glob_00BFFC50 {
    u16 u00;
    u8 u02;
    x8 x03;
    u16 u04;
    u16 u06;
    u32 u08;
    u32 u0C;
    u32 u10;
    u16 u14;
    u8 u16;
    x8 x17;
    u16 u18;
    u16 u1A;
    u32 u1C;
    u32 u20;
    u32 u24;
} Glob_00BFFC50;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in isValidItemId; extent to the next reference or pointer */
typedef struct Arr_00BFFDB8 {
    u32 v;
} Arr_00BFFDB8;

/* code: indexed u16 array (stride 2) in func_005f611c; extent to next reference */
typedef struct Arr_00BFFF70 {
    u16 v;
} Arr_00BFFF70;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0060b1ac; extent to the next reference or pointer */
typedef struct Arr_00BFFFD8 {
    u32 v;
} Arr_00BFFFD8;

/* code: fields at fixed offsets (func_006012f8) */
typedef struct Glob_00C00090 {
    s16 s00;
    x16 x02;
} Glob_00C00090;

/* periodic: 12 records of 16 bytes, columns JJJI */
typedef struct Rec_00C00118 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s32 i0C;
} Rec_00C00118;

/* periodic: 29 records of 16 bytes, columns JHJI */
typedef struct Rec_00C001D8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    s32 i0C;
} Rec_00C001D8;

/* code: stride 4 from findItemById, func_005fe114, func_00605b08; 340 records to the next reference */
typedef struct Rec_00C003B0 {
    u32 u00;
} Rec_00C003B0;

/* periodic: 72 records of 44 bytes, columns ZJJJJIFJIJZ */
typedef struct Rec_00C00900 {
    x32 z00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
    f32 f18;
    s16 h1C;
    s16 h1E;
    s32 i20;
    s16 h24;
    s16 h26;
    x32 z28;
} Rec_00C00900;

/* periodic: 19 records of 44 bytes, columns ZJJJJIFIJJZ */
typedef struct Rec_00C01560 {
    x32 z00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
    f32 f18;
    s32 i1C;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    x32 z28;
} Rec_00C01560;

/* periodic: 19 records of 132 bytes, columns HHHHHHJZZZZHHHJHZZZZZZHZZZZZZZZZZ */
typedef struct Rec_00C018A8 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 z1C;
    x32 z20;
    x32 z24;
    x32 z28;
    x32 x2C;
    x32 x30;
    x32 x34;
    s16 h38;
    s16 h3A;
    x32 x3C;
    x32 z40;
    x32 z44;
    x32 z48;
    x32 z4C;
    x32 z50;
    x32 z54;
    x32 x58;
    x32 z5C;
    x32 z60;
    x32 z64;
    x32 z68;
    x32 z6C;
    x32 z70;
    x32 z74;
    x32 z78;
    x32 z7C;
    x32 z80;
} Rec_00C018A8;

/* periodic: 96 records of 132 bytes, columns HHHHHHJZZZZHHHHJJZZZZZHZZZZZZZZZZ */
typedef struct Rec_00C02274 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 z1C;
    x32 z20;
    x32 z24;
    x32 z28;
    x32 x2C;
    x32 x30;
    x32 x34;
    x32 x38;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    x32 z44;
    x32 z48;
    x32 z4C;
    x32 z50;
    x32 z54;
    x32 x58;
    x32 z5C;
    x32 z60;
    x32 z64;
    x32 z68;
    x32 z6C;
    x32 z70;
    x32 z74;
    x32 z78;
    x32 z7C;
    x32 z80;
} Rec_00C02274;

/* periodic: 17 records of 96 bytes, columns JJJJJJJJJHJHJJJJHJJJJJJJ */
typedef struct Rec_00C05790 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    x32 x40;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
} Rec_00C05790;

/* code: stride 112 from func_0060f2f0; 12 records to the next reference */
typedef struct Rec_00C061C4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    s16 h10;
    s16 h12;
    x32 z14;
    s16 h18;
    s16 h1A;
    x32 z1C;
    s16 h20;
    s16 h22;
    x32 z24;
    s16 h28;
    s16 h2A;
    x32 z2C;
    x32 x30;
    x32 x34;
    x32 x38;
    s16 h3C;
    s16 h3E;
    s32 i40;
    s16 h44;
    s16 h46;
    x32 z48;
    x32 z4C;
    x32 z50;
    x32 z54;
    x32 z58;
    x32 z5C;
    x32 z60;
    x32 z64;
    x32 z68;
    x32 z6C;
} Rec_00C061C4;

/* code: fields at fixed offsets (func_005f0d48) */
typedef struct Glob_00C06704 {
    u16 u00;
    u8 u02;
    x8 x03;
    u16 u04;
    u16 u06;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00C06704;

/* code: stride 24 from func_005f6a88, func_00616850, initConstants_00aa66b4; 5 records to the next reference */
typedef struct Rec_00C06718 {
    u32 u00;
    u32 u04;
    u32 u08;
    f32 f0C;
    f32 f10;
    x32 z14;
} Rec_00C06718;

/* code: stride 24 from initConstants_00aa66b4, updateState_005e97c4; 6 records to the next reference */
typedef struct Rec_00C06790 {
    u32 u00;
    u32 u04;
    u32 u08;
    f32 f0C;
    f32 f10;
    x32 z14;
} Rec_00C06790;

/* code: stride 24 from func_005f6a88, initConstants_00aa66b4; 5 records to the next reference */
typedef struct Rec_00C06820 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 z14;
} Rec_00C06820;

/* code: indexed u16 array (stride 2) in func_005f4ba0, func_00606da0, func_00614bbc; extent to next reference */
typedef struct Arr_00C068F0 {
    u16 v;
} Arr_00C068F0;

/* code: fields at fixed offsets (func_00aa693c) */
typedef struct Glob_00C06934 {
    u32 u00;
} Glob_00C06934;

/* code: fields at fixed offsets (findIdIndex_006119b0, func_006129b4, getItemId_00602910) */
typedef struct Glob_00C069C0 {
    u16 u00;
    u16 u02;
} Glob_00C069C0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005f55f4; extent to the next reference or pointer */
typedef struct Arr_00C06A9C {
    u32 v;
} Arr_00C06A9C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005d5118, func_005efed0, func_006051a8; extent to the next reference or pointer */
typedef struct Arr_00C06B48 {
    u32 v;
} Arr_00C06B48;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005f00dc, func_005fe8c0, func_00608dcc; extent to the next reference or pointer */
typedef struct Arr_00C06B98 {
    u32 v;
} Arr_00C06B98;

/* code: indexed u16 array (stride 2) in func_005e3614, func_005feda0; extent to next reference */
typedef struct Arr_00C06CA0 {
    u16 v;
} Arr_00C06CA0;

/* code: fields at fixed offsets (func_00a824f8) */
typedef struct Glob_00C06CCC {
    u32 u00;
} Glob_00C06CCC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0060e9d4, func_00611c3c; extent to the next reference or pointer */
typedef struct Arr_00C06D50 {
    u32 v;
} Arr_00C06D50;

/* code: fields at fixed offsets (func_00a82538) */
typedef struct Glob_00C06FFC {
    u32 u00;
} Glob_00C06FFC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005d54bc; extent to the next reference or pointer */
typedef struct Arr_00C07000 {
    u32 v;
} Arr_00C07000;

/* code: indexed u16 array (stride 2) in func_005f8684; extent to next reference */
typedef struct Arr_00C0719C {
    u16 v;
} Arr_00C0719C;

/* periodic: 6 records of 16 bytes, columns FFFI */
typedef struct Rec_00C071BC {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C071BC;

/* periodic: 7 records of 16 bytes, columns FFFI */
typedef struct Rec_00C0721C {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C0721C;

/* periodic: 5 records of 16 bytes, columns FFFI */
typedef struct Rec_00C0728C {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C0728C;

/* code: fields at fixed offsets (func_005fedf8) */
typedef struct Glob_00C072F0 {
    u16 u00;
    x16 x02;
} Glob_00C072F0;

/* code: fields at fixed offsets (func_00a672c8) */
typedef struct Glob_00C07388 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C07388;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C073E8 {
    s32 i00;
    f32 f04;
} Rec_00C073E8;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07444 {
    f32 f00;
} Glob_00C07444;

/* periodic: 4 records of 12 bytes, columns IFH */
typedef struct Rec_00C07460 {
    s32 i00;
    f32 f04;
    x32 x08;
} Rec_00C07460;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07498 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C07498;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C074C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C074C8;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C074F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C074F8;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07528 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C07528;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07558 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C07558;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07594 {
    f32 f00;
} Glob_00C07594;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C075B8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C075B8;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C075F0 {
    f32 f00;
    f32 f04;
} Glob_00C075F0;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07620 {
    f32 f00;
    f32 f04;
} Glob_00C07620;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07648 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C07648;

/* periodic: 4 records of 12 bytes, columns IFH */
typedef struct Rec_00C07670 {
    s32 i00;
    f32 f04;
    x32 x08;
} Rec_00C07670;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C076C0 {
    f32 f00;
    f32 f04;
} Glob_00C076C0;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C076E8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C076E8;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07718 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C07718;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07748 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C07748;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C07778 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C07778;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C077A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C077A8;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C077D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C077D8;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C077FC {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C077FC;

/* code: fields at fixed offsets (initColorTable_00a67328) */
typedef struct Glob_00C0782C {
    f32 f00;
} Glob_00C0782C;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C079E0 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C079E0;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C07A7C {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C07A7C;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C07B10 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C07B10;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C07C14 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C07C14;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C07D18 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C07D18;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C07DE8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C07DE8;

/* periodic: 6 records of 24 bytes, columns HFFFFI */
typedef struct Rec_00C07EC0 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    s32 i14;
} Rec_00C07EC0;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C07F54 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C07F54;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C08024 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C08024;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0808C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0808C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0815C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0815C;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C08234 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C08234;

/* periodic: 6 records of 24 bytes, columns HFFFFI */
typedef struct Rec_00C082D0 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    s32 i14;
} Rec_00C082D0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C083BC {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C083BC;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C08414 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C08414;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0846C {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0846C;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C084F0 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C084F0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C08574 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C08574;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C085CC {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C085CC;

/* periodic: 4 records of 40 bytes, columns IIIIFFFFFF */
typedef struct Rec_00C08600 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Rec_00C08600;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C087E4 {
    f32 f00;
} Glob_00C087E4;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08810 {
    f32 f00;
    f32 f04;
} Glob_00C08810;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08838 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08838;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08868 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08868;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08898 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08898;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C088C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C088C8;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C088F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C088F8;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08934 {
    f32 f00;
} Glob_00C08934;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08958 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08958;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08990 {
    f32 f00;
    f32 f04;
} Glob_00C08990;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C089C0 {
    f32 f00;
    f32 f04;
} Glob_00C089C0;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C089E8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C089E8;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08A18 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08A18;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08A60 {
    f32 f00;
    f32 f04;
} Glob_00C08A60;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08A88 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08A88;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08AB8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08AB8;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08AE8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08AE8;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08B18 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08B18;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08B48 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08B48;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08B78 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C08B78;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C08B9C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C08B9C;

/* code: fields at fixed offsets (func_00a785f4) */
typedef struct Glob_00C08BCC {
    f32 f00;
} Glob_00C08BCC;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C08D80 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C08D80;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C08E1C {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C08E1C;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C08EB0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C08EB0;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C08FB4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C08FB4;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C090B8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C090B8;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C09188 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C09188;

/* periodic: 6 records of 24 bytes, columns HFFFFI */
typedef struct Rec_00C09260 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    s32 i14;
} Rec_00C09260;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C092F4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C092F4;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C093C4 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C093C4;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0942C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0942C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C094FC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C094FC;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C095D4 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C095D4;

/* periodic: 6 records of 24 bytes, columns HFFFFI */
typedef struct Rec_00C09670 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    s32 i14;
} Rec_00C09670;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0975C {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0975C;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C097B4 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C097B4;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0980C {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0980C;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C09890 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C09890;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C09914 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C09914;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0996C {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0996C;

/* periodic: 4 records of 40 bytes, columns IIIIFFFFFF */
typedef struct Rec_00C099A0 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Rec_00C099A0;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09B78 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09B78;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09BA8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C09BA8;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09BD8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09BD8;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09C08 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09C08;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09C38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09C38;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09C68 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C09C68;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09CA4 {
    f32 f00;
} Glob_00C09CA4;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09CC8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09CC8;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09CF8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09CF8;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09D30 {
    f32 f00;
    f32 f04;
} Glob_00C09D30;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09D58 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09D58;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09D88 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09D88;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C09DBC {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C09DBC;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C09DEC {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C09DEC;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09E28 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09E28;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09E58 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09E58;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09E88 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09E88;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09EB8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09EB8;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09EE8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C09EE8;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09F18 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C09F18;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C09F3C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C09F3C;

/* code: fields at fixed offsets (func_00a676bc) */
typedef struct Glob_00C09F68 {
    f32 f00;
    f32 f04;
} Glob_00C09F68;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0A104 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0A104;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A198 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A198;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A268 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A268;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0A340 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0A340;

/* periodic: 6 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A3D4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A3D4;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A50C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A50C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A610 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A610;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A6E0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A6E0;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A7B0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A7B0;

/* periodic: 6 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A8B4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A8B4;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0A9EC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0A9EC;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0AABC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0AABC;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C0ABBC {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C0ABBC;

/* periodic: 4 records of 32 bytes, columns HZFIFFIF */
typedef struct Rec_00C0AC14 {
    x32 x00;
    x32 z04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    s32 i18;
    f32 f1C;
} Rec_00C0AC14;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C0AC98 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C0AC98;

/* periodic: 4 records of 32 bytes, columns HZFIFFIF */
typedef struct Rec_00C0ACF0 {
    x32 x00;
    x32 z04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    s32 i18;
    f32 f1C;
} Rec_00C0ACF0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0AD98 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0AD98;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0ADF0 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0ADF0;

/* periodic: 4 records of 32 bytes, columns HFFIFFHF */
typedef struct Rec_00C0AE24 {
    x32 x00;
    f32 f04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    x32 x18;
    f32 f1C;
} Rec_00C0AE24;

/* periodic: 4 records of 32 bytes, columns HFFIFFHF */
typedef struct Rec_00C0AEA8 {
    x32 x00;
    f32 f04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    x32 x18;
    f32 f1C;
} Rec_00C0AEA8;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0AF7C {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0AF7C;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B0C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B0C8;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B0F8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0B0F8;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B128 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B128;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B158 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B158;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B188 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B188;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B1B8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0B1B8;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B1F4 {
    f32 f00;
} Glob_00C0B1F4;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B218 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B218;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B248 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B248;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B280 {
    f32 f00;
    f32 f04;
} Glob_00C0B280;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B2A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B2A8;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B2D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B2D8;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0B30C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0B30C;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0B33C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0B33C;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B378 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B378;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B3A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B3A8;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B3D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B3D8;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B408 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B408;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B438 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0B438;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B468 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0B468;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0B48C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0B48C;

/* code: fields at fixed offsets (initMatrices_00a78988) */
typedef struct Glob_00C0B4B8 {
    f32 f00;
    f32 f04;
} Glob_00C0B4B8;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0B654 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0B654;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0B6E8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0B6E8;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0B7B8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0B7B8;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0B890 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0B890;

/* periodic: 6 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0B924 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0B924;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0BA5C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0BA5C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0BB60 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0BB60;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0BC30 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0BC30;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0BD00 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0BD00;

/* periodic: 6 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0BE04 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0BE04;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0BF3C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0BF3C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0C00C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0C00C;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C0C10C {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C0C10C;

/* periodic: 4 records of 32 bytes, columns HZFIFFIF */
typedef struct Rec_00C0C164 {
    x32 x00;
    x32 z04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    s32 i18;
    f32 f1C;
} Rec_00C0C164;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C0C1E8 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C0C1E8;

/* periodic: 4 records of 32 bytes, columns HZFIFFIF */
typedef struct Rec_00C0C240 {
    x32 x00;
    x32 z04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    s32 i18;
    f32 f1C;
} Rec_00C0C240;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0C2E8 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0C2E8;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0C340 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0C340;

/* periodic: 4 records of 32 bytes, columns HFFIFFHF */
typedef struct Rec_00C0C374 {
    x32 x00;
    f32 f04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    x32 x18;
    f32 f1C;
} Rec_00C0C374;

/* periodic: 4 records of 32 bytes, columns HFFIFFHF */
typedef struct Rec_00C0C3F8 {
    x32 x00;
    f32 f04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    x32 x18;
    f32 f1C;
} Rec_00C0C3F8;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0C4CC {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0C4CC;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C618 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0C618;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C654 {
    f32 f00;
} Glob_00C0C654;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C678 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C678;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C6A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C6A8;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C6D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C6D8;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C714 {
    f32 f00;
} Glob_00C0C714;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C738 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C738;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C768 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C768;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C7A4 {
    f32 f00;
} Glob_00C0C7A4;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C7C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C7C8;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C800 {
    f32 f00;
    f32 f04;
} Glob_00C0C800;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0C82C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0C82C;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C868 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C868;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0C88C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0C88C;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0C8BC {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0C8BC;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C8F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C8F8;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C928 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0C928;

/* code: fields at fixed offsets (initMatrices) */
typedef struct Glob_00C0C940 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0C940;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0CAC8 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0CAC8;

/* periodic: 7 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0CB5C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0CB5C;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0CCD0 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0CCD0;

/* periodic: 7 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0CD64 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0CD64;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0CED8 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0CED8;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0CF74 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0CF74;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0D008 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0D008;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0D0D8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0D0D8;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0D1DC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0D1DC;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0D2AC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0D2AC;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C0D3B0 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C0D3B0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0D468 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0D468;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0D4C0 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0D4C0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0D518 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0D518;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C0D54C {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C0D54C;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0D5C8 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0D5C8;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0D620 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0D620;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D718 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0D718;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D754 {
    f32 f00;
} Glob_00C0D754;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D778 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0D778;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D7A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0D7A8;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D7D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0D7D8;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D814 {
    f32 f00;
} Glob_00C0D814;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D838 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0D838;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D868 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0D868;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D8A4 {
    f32 f00;
} Glob_00C0D8A4;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D8C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0D8C8;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D900 {
    f32 f00;
    f32 f04;
} Glob_00C0D900;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0D92C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0D92C;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D968 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0D968;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0D98C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0D98C;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0D9BC {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0D9BC;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0D9F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0D9F8;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0DA28 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0DA28;

/* code: fields at fixed offsets (initColorTable_00a78cec) */
typedef struct Glob_00C0DA40 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0DA40;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0DBC8 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0DBC8;

/* periodic: 7 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0DC5C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0DC5C;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0DDD0 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0DDD0;

/* periodic: 7 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0DE64 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0DE64;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0DFD8 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0DFD8;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0E074 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0E074;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0E108 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0E108;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0E1D8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0E1D8;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0E2DC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0E2DC;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0E3AC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0E3AC;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C0E4B0 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C0E4B0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0E568 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0E568;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0E5C0 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0E5C0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0E618 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0E618;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C0E64C {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C0E64C;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0E6C8 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0E6C8;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0E720 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0E720;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E818 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0E818;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E848 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0E848;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E880 {
    f32 f00;
    f32 f04;
} Glob_00C0E880;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E8B4 {
    f32 f00;
} Glob_00C0E8B4;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E8D8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0E8D8;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E908 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0E908;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E938 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0E938;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E968 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0E968;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E9A0 {
    f32 f00;
    f32 f04;
} Glob_00C0E9A0;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E9C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0E9C8;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0E9F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0E9F8;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0EA2C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0EA2C;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0EA5C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0EA5C;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0EA8C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0EA8C;

/* code: fields at fixed offsets (initParamTable) */
typedef struct Glob_00C0EAB8 {
    f32 f00;
    f32 f04;
} Glob_00C0EAB8;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C0EC14 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C0EC14;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0EC7C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0EC7C;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0ED80 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0ED80;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0EE84 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0EE84;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFZFI */
typedef struct Rec_00C0EF88 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    x32 z28;
    f32 f2C;
    s32 i30;
} Rec_00C0EF88;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0F058 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0F058;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFZFI */
typedef struct Rec_00C0F15C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    x32 z28;
    f32 f2C;
    s32 i30;
} Rec_00C0F15C;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C0F234 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0F234;

/* periodic: 5 records of 28 bytes, columns IFFFHHH */
typedef struct Rec_00C0F2C8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    x32 x18;
} Rec_00C0F2C8;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C0F364 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C0F364;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C0F418 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0F418;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C0F464 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0F464;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C0F4BC {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C0F4BC;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F5B0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0F5B0;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F5EC {
    f32 f00;
} Glob_00C0F5EC;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F610 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0F610;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F640 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0F640;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F670 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0F670;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F6A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0F6A0;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F6D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0F6D0;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F700 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0F700;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F730 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C0F730;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F760 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0F760;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0F794 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0F794;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0F7C4 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0F7C4;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C0F7F4 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C0F7F4;

/* code: fields at fixed offsets (func_00a78fc0) */
typedef struct Glob_00C0F818 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C0F818;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C0F97C {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C0F97C;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0F9E4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0F9E4;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0FAE8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0FAE8;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0FBEC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0FBEC;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFZFI */
typedef struct Rec_00C0FCF0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    x32 z28;
    f32 f2C;
    s32 i30;
} Rec_00C0FCF0;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C0FDC0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C0FDC0;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFZFI */
typedef struct Rec_00C0FEC4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    x32 z28;
    f32 f2C;
    s32 i30;
} Rec_00C0FEC4;

/* periodic: 4 records of 24 bytes, columns FFFFHI */
typedef struct Rec_00C0FF9C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C0FF9C;

/* periodic: 5 records of 28 bytes, columns IFFFHHH */
typedef struct Rec_00C10030 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    x32 x18;
} Rec_00C10030;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C100CC {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C100CC;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C10180 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C10180;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C101CC {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C101CC;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C10224 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C10224;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10318 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C10318;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10348 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C10348;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10378 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C10378;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C103A8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C103A8;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C103E4 {
    f32 f00;
} Glob_00C103E4;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10408 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C10408;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10440 {
    f32 f00;
    f32 f04;
} Glob_00C10440;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10468 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C10468;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10498 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C10498;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C104C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C104C8;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C104F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C104F8;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10534 {
    f32 f00;
} Glob_00C10534;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C10568 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C10568;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C105A0 {
    f32 f00;
    f32 f04;
} Glob_00C105A0;

/* code: fields at fixed offsets (initColorTable_00a67f50) */
typedef struct Glob_00C105C8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C105C8;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C10768 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C10768;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C107FC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C107FC;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C10908 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C10908;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C1099C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C1099C;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C10A6C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C10A6C;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C10B78 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C10B78;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C10C0C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C10C0C;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C10CDC {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C10CDC;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C10DE0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C10DE0;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C10EB8 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C10EB8;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C10F4C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C10F4C;

/* periodic: 4 records of 40 bytes, columns IIIIFFFFFF */
typedef struct Rec_00C11048 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Rec_00C11048;

/* periodic: 4 records of 40 bytes, columns IIIIFFFFFF */
typedef struct Rec_00C110F8 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Rec_00C110F8;

/* periodic: 4 records of 32 bytes, columns HFFIFFHF */
typedef struct Rec_00C111A8 {
    x32 x00;
    f32 f04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    x32 x18;
    f32 f1C;
} Rec_00C111A8;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C11320 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C11320;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C1135C {
    f32 f00;
} Glob_00C1135C;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C11380 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C11380;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C113BC {
    f32 f00;
} Glob_00C113BC;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C113E0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C113E0;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C11418 {
    f32 f00;
    f32 f04;
} Glob_00C11418;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C11440 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C11440;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C11478 {
    f32 f00;
    f32 f04;
} Glob_00C11478;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C114A0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C114A0;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C114D8 {
    f32 f00;
    f32 f04;
} Glob_00C114D8;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C11508 {
    f32 f00;
    f32 f04;
} Glob_00C11508;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C11540 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C11540;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C11578 {
    f32 f00;
    f32 f04;
} Glob_00C11578;

/* code: fields at fixed offsets (func_00a79214) */
typedef struct Glob_00C115A0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C115A0;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C11740 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C11740;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C117D4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C117D4;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C118A4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C118A4;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C11974 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C11974;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C11A44 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C11A44;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C11B50 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C11B50;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C11BE4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C11BE4;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C11CB4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C11CB4;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C11DB8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C11DB8;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C11E90 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C11E90;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C11F24 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C11F24;

/* periodic: 4 records of 40 bytes, columns IIIIFFFFFF */
typedef struct Rec_00C12020 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Rec_00C12020;

/* periodic: 4 records of 40 bytes, columns IIIIFFFFFF */
typedef struct Rec_00C120D0 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Rec_00C120D0;

/* periodic: 4 records of 32 bytes, columns HFFIFFHF */
typedef struct Rec_00C12180 {
    x32 x00;
    f32 f04;
    f32 f08;
    s32 i0C;
    f32 f10;
    f32 f14;
    x32 x18;
    f32 f1C;
} Rec_00C12180;

/* code: fields at fixed offsets (func_00a681f8) */
typedef struct Glob_00C122C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C122C8;

/* code: fields at fixed offsets (func_00a681f8) */
typedef struct Glob_00C12304 {
    f32 f00;
} Glob_00C12304;

/* code: fields at fixed offsets (func_00a681f8) */
typedef struct Glob_00C12328 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C12328;

/* code: fields at fixed offsets (func_00a681f8) */
typedef struct Glob_00C12358 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C12358;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C12408 {
    s32 i00;
    f32 f04;
} Rec_00C12408;

/* periodic: 5 records of 20 bytes, columns HFIHF */
typedef struct Rec_00C1243C {
    x32 x00;
    f32 f04;
    s32 i08;
    x32 x0C;
    f32 f10;
} Rec_00C1243C;

/* periodic: 4 records of 28 bytes, columns FFZFFFI */
typedef struct Rec_00C124BC {
    f32 f00;
    f32 f04;
    x32 z08;
    f32 f0C;
    f32 f10;
    f32 f14;
    s32 i18;
} Rec_00C124BC;

/* code: fields at fixed offsets (func_00a794a0) */
typedef struct Glob_00C1257C {
    f32 f00;
} Glob_00C1257C;

/* code: fields at fixed offsets (func_00a794a0) */
typedef struct Glob_00C125A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C125A0;

/* code: fields at fixed offsets (func_00a794a0) */
typedef struct Glob_00C125D0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C125D0;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C12680 {
    s32 i00;
    f32 f04;
} Rec_00C12680;

/* periodic: 5 records of 20 bytes, columns HFIHF */
typedef struct Rec_00C126B4 {
    x32 x00;
    f32 f04;
    s32 i08;
    x32 x0C;
    f32 f10;
} Rec_00C126B4;

/* periodic: 4 records of 28 bytes, columns FFZFFFI */
typedef struct Rec_00C12734 {
    f32 f00;
    f32 f04;
    x32 z08;
    f32 f0C;
    f32 f10;
    f32 f14;
    s32 i18;
} Rec_00C12734;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C127F4 {
    f32 f00;
} Glob_00C127F4;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C12824 {
    f32 f00;
} Glob_00C12824;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C12854 {
    f32 f00;
} Glob_00C12854;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C12884 {
    f32 f00;
} Glob_00C12884;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C128B8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C128B8;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C128E8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C128E8;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C12920 {
    f32 f00;
    f32 f04;
} Glob_00C12920;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C12948 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C12948;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C12978 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C12978;

/* periodic: 5 records of 8 bytes, columns IF */
typedef struct Rec_00C12994 {
    s32 i00;
    f32 f04;
} Rec_00C12994;

/* code: fields at fixed offsets (initMatrices_00a682b4) */
typedef struct Glob_00C129C0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C129C0;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C12A7C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C12A7C;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C12B4C {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C12B4C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C12BB4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C12BB4;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C12C84 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C12C84;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C12D20 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C12D20;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C12D78 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C12D78;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C12DD0 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C12DD0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C12E28 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C12E28;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C12F04 {
    f32 f00;
} Glob_00C12F04;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C12F34 {
    f32 f00;
} Glob_00C12F34;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C12F64 {
    f32 f00;
} Glob_00C12F64;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C12F94 {
    f32 f00;
} Glob_00C12F94;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C12FC8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C12FC8;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C12FF8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C12FF8;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C13030 {
    f32 f00;
    f32 f04;
} Glob_00C13030;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C13058 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C13058;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C13088 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C13088;

/* periodic: 5 records of 8 bytes, columns IF */
typedef struct Rec_00C130A4 {
    s32 i00;
    f32 f04;
} Rec_00C130A4;

/* code: fields at fixed offsets (initColorTable_00a79548) */
typedef struct Glob_00C130D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C130D0;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C1318C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C1318C;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C1325C {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C1325C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C132C4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C132C4;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C13394 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C13394;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C13430 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C13430;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C13488 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C13488;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C134E0 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C134E0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C13538 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C13538;

/* code: fields at fixed offsets (func_00a684b0) */
typedef struct Glob_00C13608 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C13608;

/* code: fields at fixed offsets (func_00a684b0) */
typedef struct Glob_00C13638 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C13638;

/* code: fields at fixed offsets (func_00a684b0) */
typedef struct Glob_00C13668 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C13668;

/* code: fields at fixed offsets (func_00a684b0) */
typedef struct Glob_00C136A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C136A8;

/* code: fields at fixed offsets (func_00a684b0) */
typedef struct Glob_00C136D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C136D8;

/* code: fields at fixed offsets (func_00a684b0) */
typedef struct Glob_00C13708 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00C13708;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C137A4 {
    s32 i00;
    f32 f04;
} Rec_00C137A4;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C137E0 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C137E0;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C138A8 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C138A8;

/* code: fields at fixed offsets (func_00a79744) */
typedef struct Glob_00C13910 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C13910;

/* code: fields at fixed offsets (func_00a79744) */
typedef struct Glob_00C13940 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C13940;

/* code: fields at fixed offsets (func_00a79744) */
typedef struct Glob_00C13980 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C13980;

/* code: fields at fixed offsets (func_00a79744) */
typedef struct Glob_00C139B0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C139B0;

/* code: fields at fixed offsets (func_00a79744) */
typedef struct Glob_00C139E0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00C139E0;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C13A7C {
    s32 i00;
    f32 f04;
} Rec_00C13A7C;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C13AB8 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C13AB8;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C13B80 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C13B80;

/* code: fields at fixed offsets (func_00a685c0) */
typedef struct Glob_00C13BE8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C13BE8;

/* code: fields at fixed offsets (func_00a685c0) */
typedef struct Glob_00C13C18 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C13C18;

/* code: fields at fixed offsets (func_00a685c0) */
typedef struct Glob_00C13C48 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C13C48;

/* code: fields at fixed offsets (func_00a685c0) */
typedef struct Glob_00C13C88 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00C13C88;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C13D24 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C13D24;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C13D8C {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C13D8C;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C13E28 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C13E28;

/* code: fields at fixed offsets (func_00a79840) */
typedef struct Glob_00C13E90 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C13E90;

/* code: fields at fixed offsets (func_00a79840) */
typedef struct Glob_00C13EC0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C13EC0;

/* code: fields at fixed offsets (func_00a79840) */
typedef struct Glob_00C13F00 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00C13F00;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C13F9C {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C13F9C;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C14004 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C14004;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C140A0 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C140A0;

/* code: fields at fixed offsets (initMatrices_00a686b0) */
typedef struct Glob_00C14108 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14108;

/* code: fields at fixed offsets (initMatrices_00a686b0) */
typedef struct Glob_00C14138 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C14138;

/* code: fields at fixed offsets (initMatrices_00a686b0) */
typedef struct Glob_00C14168 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14168;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C1419C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C1419C;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C14274 {
    s32 i00;
    f32 f04;
} Rec_00C14274;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C142A8 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C142A8;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C14344 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C14344;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C1439C {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C1439C;

/* code: fields at fixed offsets (func_00a687ec) */
typedef struct Glob_00C14410 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C14410;

/* code: fields at fixed offsets (func_00a687ec) */
typedef struct Glob_00C14440 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C14440;

/* code: fields at fixed offsets (func_00a687ec) */
typedef struct Glob_00C14480 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00C14480;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C1451C {
    s32 i00;
    f32 f04;
} Rec_00C1451C;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C14550 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C14550;

/* code: fields at fixed offsets (func_00a7991c) */
typedef struct Glob_00C145F8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C145F8;

/* code: fields at fixed offsets (func_00a7991c) */
typedef struct Glob_00C14628 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C14628;

/* code: fields at fixed offsets (func_00a7991c) */
typedef struct Glob_00C14668 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00C14668;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C14704 {
    s32 i00;
    f32 f04;
} Rec_00C14704;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C14738 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C14738;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C147E8 {
    f32 f00;
    f32 f04;
} Glob_00C147E8;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14810 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14810;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14840 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C14840;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14870 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14870;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C148A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C148A0;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C148D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C148D0;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14900 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14900;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14930 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14930;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14960 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14960;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14990 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14990;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C149C4 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C149C4;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C149F4 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C149F4;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C14A24 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C14A24;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C14A54 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C14A54;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C14A84 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C14A84;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C14AB4 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C14AB4;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14AF0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14AF0;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14B20 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C14B20;

/* code: fields at fixed offsets (func_00a688c4) */
typedef struct Glob_00C14B38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C14B38;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C14C9C {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C14C9C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C14D04 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C14D04;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C14DD4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C14DD4;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C14ED8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C14ED8;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C14FA8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C14FA8;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C150B4 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C150B4;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C15148 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C15148;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C1524C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C1524C;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C15324 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C15324;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C153B8 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C153B8;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C154C8 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C154C8;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C15520 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C15520;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C15584 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C15584;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C155DC {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C155DC;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C15634 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C15634;

/* periodic: 4 records of 40 bytes, columns HHHIFFFFFF */
typedef struct Rec_00C15668 {
    x32 x00;
    x32 x04;
    x32 x08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Rec_00C15668;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C15718 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C15718;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C15770 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C15770;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15880 {
    f32 f00;
    f32 f04;
} Glob_00C15880;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C158A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C158A8;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C158D8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C158D8;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15908 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C15908;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15938 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C15938;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15968 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C15968;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15998 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C15998;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C159C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C159C8;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C159F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C159F8;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15A28 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C15A28;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C15A5C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C15A5C;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C15A8C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C15A8C;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C15ABC {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C15ABC;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C15AEC {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C15AEC;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C15B1C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C15B1C;

/* periodic: 4 records of 8 bytes, columns JF */
typedef struct Rec_00C15B4C {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C15B4C;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15B88 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C15B88;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15BB8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C15BB8;

/* code: fields at fixed offsets (func_00a799f4) */
typedef struct Glob_00C15BD0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C15BD0;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C15D34 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C15D34;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C15D9C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C15D9C;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C15E6C {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C15E6C;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C15F70 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C15F70;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C16040 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C16040;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C1614C {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C1614C;

/* periodic: 5 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C161E0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C161E0;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C162E4 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C162E4;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C163BC {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C163BC;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C16450 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C16450;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C16560 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C16560;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C165B8 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C165B8;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C1661C {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C1661C;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C16674 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C16674;

/* periodic: 4 records of 12 bytes, columns FFI */
typedef struct Rec_00C166CC {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C166CC;

/* periodic: 4 records of 40 bytes, columns HHHIFFFFFF */
typedef struct Rec_00C16700 {
    x32 x00;
    x32 x04;
    x32 x08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Rec_00C16700;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C167B0 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C167B0;

/* periodic: 4 records of 20 bytes, columns HIFFF */
typedef struct Rec_00C16808 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Rec_00C16808;

/* code: fields at fixed offsets (func_00a68bec) */
typedef struct Glob_00C16910 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16910;

/* code: fields at fixed offsets (func_00a68bec) */
typedef struct Glob_00C16940 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16940;

/* code: fields at fixed offsets (func_00a68bec) */
typedef struct Glob_00C16970 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16970;

/* code: fields at fixed offsets (func_00a68bec) */
typedef struct Glob_00C16998 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16998;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C16A1C {
    s32 i00;
    f32 f04;
} Rec_00C16A1C;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C16A50 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C16A50;

/* code: fields at fixed offsets (func_00a79d1c) */
typedef struct Glob_00C16AE0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16AE0;

/* code: fields at fixed offsets (func_00a79d1c) */
typedef struct Glob_00C16B10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16B10;

/* code: fields at fixed offsets (func_00a79d1c) */
typedef struct Glob_00C16B40 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16B40;

/* code: fields at fixed offsets (func_00a79d1c) */
typedef struct Glob_00C16B68 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16B68;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C16BEC {
    s32 i00;
    f32 f04;
} Rec_00C16BEC;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C16C20 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C16C20;

/* code: fields at fixed offsets (func_00a68cc8) */
typedef struct Glob_00C16CB0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16CB0;

/* code: fields at fixed offsets (func_00a68cc8) */
typedef struct Glob_00C16CEC {
    f32 f00;
} Glob_00C16CEC;

/* code: fields at fixed offsets (func_00a68cc8) */
typedef struct Glob_00C16D10 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C16D10;

/* code: fields at fixed offsets (func_00a68cc8) */
typedef struct Glob_00C16D38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16D38;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C16DBC {
    s32 i00;
    f32 f04;
} Rec_00C16DBC;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C16DF0 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C16DF0;

/* code: fields at fixed offsets (func_00a9423c) */
typedef struct Glob_00C16E8C {
    f32 f00;
} Glob_00C16E8C;

/* code: fields at fixed offsets (func_00a9423c) */
typedef struct Glob_00C16EB0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C16EB0;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C16F14 {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C16F14;

/* periodic: 4 records of 20 bytes, columns HFFFI */
typedef struct Rec_00C16F88 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    s32 i10;
} Rec_00C16F88;

/* code: fields at fixed offsets (func_00a96018) */
typedef struct Glob_00C17010 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C17010;

/* code: fields at fixed offsets (func_00a96018) */
typedef struct Glob_00C17048 {
    f32 f00;
    f32 f04;
} Glob_00C17048;

/* code: fields at fixed offsets (func_00a96018) */
typedef struct Glob_00C17070 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C17070;

/* code: fields at fixed offsets (func_00a96018) */
typedef struct Glob_00C170A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C170A0;

/* code: fields at fixed offsets (func_00a96018) */
typedef struct Glob_00C170D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C170D0;

/* code: fields at fixed offsets (func_00a96018) */
typedef struct Glob_00C17100 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C17100;

/* code: fields at fixed offsets (func_00a96018) */
typedef struct Glob_00C17130 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C17130;

/* code: fields at fixed offsets (func_00a96018) */
typedef struct Glob_00C17160 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C17160;

/* periodic: 6 records of 8 bytes, columns IF */
typedef struct Rec_00C171DC {
    s32 i00;
    f32 f04;
} Rec_00C171DC;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C17210 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C17210;

/* periodic: 4 records of 52 bytes, columns IFFFFFZZZFFFI */
typedef struct Rec_00C172E0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 z18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C172E0;

/* periodic: 6 records of 52 bytes, columns JFFFFFFZFFFFI */
typedef struct Rec_00C173B0 {
    s16 h00;
    s16 h02;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    x32 z1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 i30;
} Rec_00C173B0;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C174F0 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C174F0;

/* periodic: 5 records of 20 bytes, columns HFIHF */
typedef struct Rec_00C17584 {
    x32 x00;
    f32 f04;
    s32 i08;
    x32 x0C;
    f32 f10;
} Rec_00C17584;

/* periodic: 5 records of 20 bytes, columns HFIHF */
typedef struct Rec_00C175EC {
    x32 x00;
    f32 f04;
    s32 i08;
    x32 x0C;
    f32 f10;
} Rec_00C175EC;

/* periodic: 5 records of 20 bytes, columns HFIHF */
typedef struct Rec_00C17654 {
    x32 x00;
    f32 f04;
    s32 i08;
    x32 x0C;
    f32 f10;
} Rec_00C17654;

/* code: fields at fixed offsets (func_00a96138) */
typedef struct Glob_00C17720 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C17720;

/* code: fields at fixed offsets (func_00a96138) */
typedef struct Glob_00C17750 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C17750;

/* code: fields at fixed offsets (func_00a96138) */
typedef struct Glob_00C17780 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C17780;

/* periodic: 6 records of 24 bytes, columns HFFFHI */
typedef struct Rec_00C177F0 {
    x32 x00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    s32 i14;
} Rec_00C177F0;

/* periodic: 4 records of 16 bytes, columns FFZI */
typedef struct Rec_00C178AC {
    f32 f00;
    f32 f04;
    x32 z08;
    s32 i0C;
} Rec_00C178AC;

/* periodic: 4 records of 24 bytes, columns IHFFFF */
typedef struct Rec_00C178EC {
    s32 i00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C178EC;

/* code: fields at fixed offsets (func_0027ceec, func_005d7008, func_005d70d8) */
typedef struct Glob_00C179B8 {
    u32 u00;
} Glob_00C179B8;

/* code: fields at fixed offsets (func_00aa69bc) */
typedef struct Glob_00C17A14 {
    u32 u00;
} Glob_00C17A14;

/* periodic: 27 records of 28 bytes, columns JJJFFIZ */
typedef struct Rec_00C17E94 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    f32 f0C;
    f32 f10;
    s32 i14;
    x32 z18;
} Rec_00C17E94;

/* periodic: 17 records of 28 bytes, columns IZJFFIZ */
typedef struct Rec_00C18BA8 {
    s32 i00;
    x32 z04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    f32 f10;
    s32 i14;
    x32 z18;
} Rec_00C18BA8;

/* periodic: 5 records of 28 bytes, columns JZJFFIZ */
typedef struct Rec_00C18D84 {
    s16 h00;
    s16 h02;
    x32 z04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    f32 f10;
    s32 i14;
    x32 z18;
} Rec_00C18D84;

/* periodic: 27 records of 28 bytes, columns JZJFFIZ */
typedef struct Rec_00C194DC {
    s16 h00;
    s16 h02;
    x32 z04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    f32 f10;
    s32 i14;
    x32 z18;
} Rec_00C194DC;

/* periodic: 21 records of 28 bytes, columns JZJFFIZ */
typedef struct Rec_00C19F30 {
    s16 h00;
    s16 h02;
    x32 z04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    f32 f10;
    s32 i14;
    x32 z18;
} Rec_00C19F30;

/* periodic: 23 records of 28 bytes, columns JZJFFIZ */
typedef struct Rec_00C1A870 {
    s16 h00;
    s16 h02;
    x32 z04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    f32 f10;
    s32 i14;
    x32 z18;
} Rec_00C1A870;

/* periodic: 9 records of 28 bytes, columns JZJFFIZ */
typedef struct Rec_00C1B1A8 {
    s16 h00;
    s16 h02;
    x32 z04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    f32 f10;
    s32 i14;
    x32 z18;
} Rec_00C1B1A8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in formatText; extent to the next reference or pointer */
typedef struct Arr_00C1BC68 {
    u32 v;
} Arr_00C1BC68;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in formatText; extent to the next reference or pointer */
typedef struct Arr_00C1BC78 {
    u32 v;
} Arr_00C1BC78;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0029f7f0, func_002a1390, func_002a23f8; extent to the next reference or pointer */
typedef struct Arr_00C1BCD0 {
    u32 v;
} Arr_00C1BCD0;

/* code: fields at fixed offsets (func_005bb084) */
typedef struct Glob_00C1BD18 {
    f32 f00;
    f32 f04;
    u32 u08;
} Glob_00C1BD18;

/* code: fields at fixed offsets (func_00a60df8) */
typedef struct Glob_00C1BD54 {
    u32 u00;
} Glob_00C1BD54;

/* code: fields at fixed offsets (func_00a97bd8) */
typedef struct Glob_00C1BD8C {
    u32 u00;
} Glob_00C1BD8C;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C160 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C1C160;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C178 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C1C178;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C190 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    x32 x34;
    x32 x38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    x32 x4C;
    x32 x50;
    f32 f54;
    x32 x58;
    x32 x5C;
    f32 f60;
    x32 x64;
    x32 x68;
    f32 f6C;
} Glob_00C1C190;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C208 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    x32 x34;
    x32 x38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    x32 x4C;
    x32 x50;
    f32 f54;
    x32 x58;
    x32 x5C;
    f32 f60;
    x32 x64;
    x32 x68;
    f32 f6C;
    x32 x70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    x32 x88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    x32 xA0;
    x32 xA4;
    f32 fA8;
    x32 xAC;
    x32 xB0;
    f32 fB4;
} Glob_00C1C208;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C2C8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C1C2C8;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C2E0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C1C2E0;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C2F8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C1C2F8;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C310 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C1C310;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C328 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C1C328;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C478 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C1C478;

/* code: fields at fixed offsets (func_00a546ac) */
typedef struct Glob_00C1C4B0 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C1C4B0;

/* periodic: 14 records of 56 bytes, columns IJZZZZZZZZZIZI */
typedef struct Rec_00C1E424 {
    s32 i00;
    s16 h04;
    s16 h06;
    x32 z08;
    x32 z0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
    x32 z20;
    x32 z24;
    x32 z28;
    s32 i2C;
    x32 z30;
    s32 i34;
} Rec_00C1E424;

/* periodic: 4 records of 12 bytes, columns JIP */
typedef struct Rec_00C22B04 {
    s16 h00;
    s16 h02;
    s32 i04;
    ptr p08;
} Rec_00C22B04;

/* periodic: 6 records of 12 bytes, columns JIP */
typedef struct Rec_00C22BEC {
    s16 h00;
    s16 h02;
    s32 i04;
    ptr p08;
} Rec_00C22BEC;

/* periodic: 5 records of 12 bytes, columns HIP */
typedef struct Rec_00C22D8C {
    x32 x00;
    s32 i04;
    ptr p08;
} Rec_00C22D8C;

/* periodic: 4 records of 12 bytes, columns JIP */
typedef struct Rec_00C22DE8 {
    s16 h00;
    s16 h02;
    s32 i04;
    ptr p08;
} Rec_00C22DE8;

/* periodic: 7 records of 12 bytes, columns JIP */
typedef struct Rec_00C22E2C {
    s16 h00;
    s16 h02;
    s32 i04;
    ptr p08;
} Rec_00C22E2C;

/* periodic: 5 records of 12 bytes, columns JIP */
typedef struct Rec_00C2309C {
    s16 h00;
    s16 h02;
    s32 i04;
    ptr p08;
} Rec_00C2309C;

/* periodic: 5 records of 12 bytes, columns JIP */
typedef struct Rec_00C2328C {
    s16 h00;
    s16 h02;
    s32 i04;
    ptr p08;
} Rec_00C2328C;

/* periodic: 4 records of 12 bytes, columns HIP */
typedef struct Rec_00C23300 {
    x32 x00;
    s32 i04;
    ptr p08;
} Rec_00C23300;

/* periodic: 4 records of 12 bytes, columns HIP */
typedef struct Rec_00C23368 {
    x32 x00;
    s32 i04;
    ptr p08;
} Rec_00C23368;

/* periodic: 4 records of 88 bytes, columns JPJJJJJJJPJJJJJJPJJJJJ */
typedef struct Rec_00C23460 {
    s16 h00;
    s16 h02;
    ptr p04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    ptr p24;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    ptr p40;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
} Rec_00C23460;

/* periodic: 4 records of 48 bytes, columns HJJJJJJJJJJP */
typedef struct Rec_00C236E4 {
    x32 x00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    ptr p2C;
} Rec_00C236E4;

/* periodic: 4 records of 28 bytes, columns HJJJJIP */
typedef struct Rec_00C23F34 {
    x32 x00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s32 i14;
    ptr p18;
} Rec_00C23F34;

/* periodic: 10 records of 60 bytes, columns JJJIJIHJJJJJJHJ */
typedef struct Rec_00C251BC {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s32 i0C;
    s16 h10;
    s16 h12;
    s32 i14;
    x32 x18;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    x32 x34;
    s16 h38;
    s16 h3A;
} Rec_00C251BC;

/* periodic: 8 records of 236 bytes, columns JJJHHHHHHHJHHHHHHHHHHHHHHHJPJJJJJHHHHJHHHHHHHHHHHHHHHHHHJJJ */
typedef struct Rec_00C259DC {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    x32 x0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    x32 x20;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    x32 x30;
    x32 x34;
    x32 x38;
    x32 x3C;
    x32 x40;
    x32 x44;
    x32 x48;
    x32 x4C;
    x32 x50;
    x32 x54;
    x32 x58;
    x32 x5C;
    x32 x60;
    x32 x64;
    s16 h68;
    s16 h6A;
    ptr p6C;
    s16 h70;
    s16 h72;
    s16 h74;
    s16 h76;
    s16 h78;
    s16 h7A;
    s16 h7C;
    s16 h7E;
    s16 h80;
    s16 h82;
    x32 x84;
    x32 x88;
    x32 x8C;
    x32 x90;
    s16 h94;
    s16 h96;
    x32 x98;
    x32 x9C;
    x32 xA0;
    x32 xA4;
    x32 xA8;
    x32 xAC;
    x32 xB0;
    x32 xB4;
    x32 xB8;
    x32 xBC;
    x32 xC0;
    x32 xC4;
    x32 xC8;
    x32 xCC;
    x32 xD0;
    x32 xD4;
    x32 xD8;
    x32 xDC;
    s16 hE0;
    s16 hE2;
    s16 hE4;
    s16 hE6;
    s16 hE8;
    s16 hEA;
} Rec_00C259DC;

/* periodic: 4 records of 52 bytes, columns JHJJJJJHHJHJF */
typedef struct Rec_00C269B8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    x32 x1C;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    s16 h2C;
    s16 h2E;
    f32 f30;
} Rec_00C269B8;

/* periodic: 6 records of 112 bytes, columns JJJJHJHJHJHJHJHJHJHHHHHHJHJF */
typedef struct Rec_00C26AF4 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    x32 x10;
    s16 h14;
    s16 h16;
    x32 x18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    s16 h2C;
    s16 h2E;
    x32 x30;
    s16 h34;
    s16 h36;
    x32 x38;
    s16 h3C;
    s16 h3E;
    x32 x40;
    s16 h44;
    s16 h46;
    x32 x48;
    x32 x4C;
    x32 x50;
    x32 x54;
    x32 x58;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    f32 f6C;
} Rec_00C26AF4;

/* periodic: 4 records of 112 bytes, columns HJHJHJHJHJHJHHJHJHJFJZJJJJJJ */
typedef struct Rec_00C26F80 {
    x32 x00;
    s16 h04;
    s16 h06;
    x32 x08;
    s16 h0C;
    s16 h0E;
    x32 x10;
    s16 h14;
    s16 h16;
    x32 x18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    s16 h2C;
    s16 h2E;
    x32 x30;
    x32 x34;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    f32 f4C;
    s16 h50;
    s16 h52;
    x32 z54;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    s16 h64;
    s16 h66;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
} Rec_00C26F80;

/* periodic: 4 records of 104 bytes, columns JJHJJJHJJJHJJHHJJHHJJFJJJJ */
typedef struct Rec_00C27250 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x32 x08;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    x32 x18;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    s16 h24;
    s16 h26;
    x32 x28;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    x32 x34;
    x32 x38;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    f32 f54;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    s16 h64;
    s16 h66;
} Rec_00C27250;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0062897c, func_0062b724; extent to the next reference or pointer */
typedef struct Arr_00C27900 {
    u32 v;
} Arr_00C27900;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2E970 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C2E970;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2E9A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Glob_00C2E9A8;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2E9D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C2E9D0;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EA0C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Glob_00C2EA0C;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EA38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Glob_00C2EA38;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EA60 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C2EA60;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EA90 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    f32 f1C;
} Glob_00C2EA90;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EAC0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C2EAC0;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EAF0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C2EAF0;

/* periodic: 4 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2EB18 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2EB18;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EB50 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    x32 x24;
    x32 x28;
    x32 x2C;
    f32 f30;
    x32 x34;
    x32 x38;
    f32 f3C;
} Glob_00C2EB50;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EB90 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    x32 x24;
    x32 x28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00C2EB90;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EBE0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C2EBE0;

/* periodic: 4 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2EC08 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2EC08;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EC4C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
} Glob_00C2EC4C;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2EC70 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C2EC70;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2ECA0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C2ECA0;

/* code: fields at fixed offsets (initColorTable_00a7ff28) */
typedef struct Glob_00C2ECD8 {
    f32 f00;
    f32 f04;
} Glob_00C2ECD8;

/* periodic: 4 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2EEA8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2EEA8;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F1D8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F1D8;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F238 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F238;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F2C8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F2C8;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F358 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F358;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F3E8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F3E8;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F478 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F478;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F508 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F508;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F598 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F598;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F628 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F628;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F6B8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F6B8;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F748 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F748;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F7D8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F7D8;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F868 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F868;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F8F8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F8F8;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2F988 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2F988;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2FA18 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2FA18;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2FAA8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2FAA8;

/* periodic: 12 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2FB38 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2FB38;

/* periodic: 28 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2FC28 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2FC28;

/* periodic: 28 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2FD78 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2FD78;

/* periodic: 16 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2FEC8 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2FEC8;

/* periodic: 10 records of 12 bytes, columns IFZ */
typedef struct Rec_00C2FF88 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C2FF88;

/* periodic: 6 records of 12 bytes, columns IFZ */
typedef struct Rec_00C30000 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C30000;

/* code: fields at fixed offsets (sEnemy_searchTargetEnemy) */
typedef struct Glob_00C302E8 {
    u8 u00;
    x8 x01;
    x16 x02;
    u32 u04;
    u8 u08;
    x8 x09;
    x16 x0A;
} Glob_00C302E8;

/* periodic: 36 records of 16 bytes, columns IZFZ */
typedef struct Rec_00C302F8 {
    s32 i00;
    x32 z04;
    f32 f08;
    x32 z0C;
} Rec_00C302F8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005bdfdc, func_005bed8c, func_005c12ec; extent to the next reference or pointer */
typedef struct Arr_00C30538 {
    u32 v;
} Arr_00C30538;

/* periodic: 7 records of 8 bytes, columns PI */
typedef struct Rec_00C30564 {
    ptr p00;
    s32 i04;
} Rec_00C30564;

/* periodic: 5 records of 8 bytes, columns IP */
typedef struct Rec_00C305C8 {
    s32 i00;
    ptr p04;
} Rec_00C305C8;

/* periodic: 7 records of 8 bytes, columns IP */
typedef struct Rec_00C305F0 {
    s32 i00;
    ptr p04;
} Rec_00C305F0;

/* periodic: 8 records of 8 bytes, columns IP */
typedef struct Rec_00C30628 {
    s32 i00;
    ptr p04;
} Rec_00C30628;

/* periodic: 8 records of 8 bytes, columns IP */
typedef struct Rec_00C30668 {
    s32 i00;
    ptr p04;
} Rec_00C30668;

/* periodic: 8 records of 8 bytes, columns IP */
typedef struct Rec_00C306C8 {
    s32 i00;
    ptr p04;
} Rec_00C306C8;

/* periodic: 9 records of 8 bytes, columns IJ */
typedef struct Rec_00C30708 {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00C30708;

/* periodic: 4 records of 8 bytes, columns IP */
typedef struct Rec_00C30798 {
    s32 i00;
    ptr p04;
} Rec_00C30798;

/* periodic: 5 records of 8 bytes, columns IP */
typedef struct Rec_00C307B8 {
    s32 i00;
    ptr p04;
} Rec_00C307B8;

/* periodic: 5 records of 8 bytes, columns IP */
typedef struct Rec_00C307E0 {
    s32 i00;
    ptr p04;
} Rec_00C307E0;

/* periodic: 4 records of 8 bytes, columns IP */
typedef struct Rec_00C30808 {
    s32 i00;
    ptr p04;
} Rec_00C30808;

/* periodic: 5 records of 8 bytes, columns IP */
typedef struct Rec_00C30828 {
    s32 i00;
    ptr p04;
} Rec_00C30828;

/* periodic: 8 records of 8 bytes, columns IJ */
typedef struct Rec_00C30860 {
    s32 i00;
    s16 h04;
    s16 h06;
} Rec_00C30860;

/* code: fields at fixed offsets (sEnemy_searchTargetEnemy) */
typedef struct Glob_00C30F34 {
    u8 u00;
    x8 x01;
    x16 x02;
    x32 x04;
    u8 u08;
    x8 x09;
    x16 x0A;
} Glob_00C30F34;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31004 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Glob_00C31004;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31050 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31050;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31088 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C31088;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C310C8 {
    f32 f00;
    f32 f04;
} Glob_00C310C8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C310F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C310F8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31138 {
    f32 f00;
    f32 f04;
} Glob_00C31138;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31168 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C31168;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C311A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C311A0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C311D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C311D8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31210 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31210;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31248 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31248;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31280 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31280;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C312C0 {
    f32 f00;
    f32 f04;
} Glob_00C312C0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C312F0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C312F0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31330 {
    f32 f00;
    f32 f04;
} Glob_00C31330;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31368 {
    f32 f00;
    f32 f04;
} Glob_00C31368;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31398 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31398;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C313D0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C313D0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31408 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31408;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31440 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31440;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31478 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31478;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C314B0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C314B0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C314E8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C314E8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31520 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31520;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31558 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31558;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31598 {
    f32 f00;
    f32 f04;
} Glob_00C31598;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C315C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C315C8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31600 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31600;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31640 {
    f32 f00;
    f32 f04;
} Glob_00C31640;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31670 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31670;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C316A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C316A8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C316E0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C316E0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31718 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31718;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31750 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31750;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31788 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31788;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C317C0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C317C0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C317F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C317F8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31830 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31830;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31868 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C31868;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C318A0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C318A0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C318D8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C318D8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31910 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C31910;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31948 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31948;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31980 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31980;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C319B8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C319B8;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C319F0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C319F0;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31A28 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31A28;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31A60 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C31A60;

/* code: fields at fixed offsets (func_00a8d714, func_00aa0fd8) */
typedef struct Glob_00C31A98 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C31A98;

/* periodic: 8 records of 8 bytes, columns IH */
typedef struct Rec_00C37DC0 {
    s32 i00;
    x32 x04;
} Rec_00C37DC0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in addRewardItem, func_00626c8c, func_0062d8cc; extent to the next reference or pointer */
typedef struct Arr_00C38348 {
    u32 v;
} Arr_00C38348;

/* code: fields at fixed offsets (calcWeightedRandomOffset) */
typedef struct Glob_00C394D0 {
    u32 u00;
} Glob_00C394D0;

/* code: fields at fixed offsets (func_0088664c, func_00a84ecc) */
typedef struct Glob_00C39FA4 {
    u8 u00;
    x8 x01;
    x16 x02;
    f32 f04;
    f32 f08;
} Glob_00C39FA4;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C39FB8 {
    f32 f00;
    f32 f04;
} Glob_00C39FB8;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C39FC0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C39FC0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C39FD0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C39FD0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C39FE0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C39FE0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C39FF0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C39FF0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A000 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A000;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A010 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A010;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A020 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A020;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A030 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A030;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A048 {
    f32 f00;
    f32 f04;
} Glob_00C3A048;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A050 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A050;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A060 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A060;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A078 {
    f32 f00;
    f32 f04;
} Glob_00C3A078;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A080 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A080;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A090 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A090;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A0A0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A0A0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A0B0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A0B0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A0C0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A0C0;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A0D8 {
    f32 f00;
    f32 f04;
} Glob_00C3A0D8;

/* code: fields at fixed offsets (func_0088664c, func_00a84ecc) */
typedef struct Glob_00C3A0E4 {
    u8 u00;
    x8 x01;
    x16 x02;
    f32 f04;
    f32 f08;
} Glob_00C3A0E4;

/* code: fields at fixed offsets (func_0088664c, func_00a84ecc) */
typedef struct Glob_00C3A0F4 {
    u8 u00;
    x8 x01;
    x16 x02;
    f32 f04;
    f32 f08;
} Glob_00C3A0F4;

/* code: fields at fixed offsets (func_0088664c, func_00a84ecc) */
typedef struct Glob_00C3A104 {
    u8 u00;
    x8 x01;
    x16 x02;
    f32 f04;
    f32 f08;
} Glob_00C3A104;

/* code: fields at fixed offsets (func_0088664c, func_00a84ecc) */
typedef struct Glob_00C3A114 {
    u8 u00;
    x8 x01;
    x16 x02;
    f32 f04;
    f32 f08;
} Glob_00C3A114;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A128 {
    f32 f00;
    f32 f04;
} Glob_00C3A128;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A138 {
    f32 f00;
    f32 f04;
} Glob_00C3A138;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A148 {
    f32 f00;
    f32 f04;
} Glob_00C3A148;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A158 {
    f32 f00;
    f32 f04;
} Glob_00C3A158;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A168 {
    f32 f00;
    f32 f04;
} Glob_00C3A168;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A178 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
} Glob_00C3A178;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A198 {
    f32 f00;
    f32 f04;
} Glob_00C3A198;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A1A8 {
    f32 f00;
    f32 f04;
} Glob_00C3A1A8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A1B8 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
} Glob_00C3A1B8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A1D8 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
} Glob_00C3A1D8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A208 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    x32 x48;
    x32 x4C;
    f32 f50;
    f32 f54;
} Glob_00C3A208;

/* code: fields at fixed offsets (func_0088664c, func_00a84ecc) */
typedef struct Glob_00C3A264 {
    u8 u00;
    x8 x01;
    x16 x02;
    f32 f04;
    f32 f08;
} Glob_00C3A264;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A278 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
} Glob_00C3A278;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A298 {
    f32 f00;
    f32 f04;
} Glob_00C3A298;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A2A8 {
    f32 f00;
    f32 f04;
} Glob_00C3A2A8;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A2B0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A2B0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A2C0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A2C0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A2D0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A2D0;

/* code: fields at fixed offsets (func_00886f28, func_00a84ecc) */
typedef struct Glob_00C3A2E0 {
    x16 x00;
    u16 u02;
    x32 x04;
    f32 f08;
    f32 f0C;
} Glob_00C3A2E0;

/* code: fields at fixed offsets (func_0088664c, func_008873cc, func_00a84ecc) */
typedef struct Glob_00C3A2F0 {
    u16 u00;
    x16 x02;
    u8 u04;
    x8 x05;
    x16 x06;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
} Glob_00C3A2F0;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A328 {
    f32 f00;
    f32 f04;
} Glob_00C3A328;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A348 {
    f32 f00;
    f32 f04;
} Glob_00C3A348;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A368 {
    f32 f00;
    f32 f04;
} Glob_00C3A368;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A388 {
    f32 f00;
    f32 f04;
} Glob_00C3A388;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A3A8 {
    f32 f00;
    f32 f04;
} Glob_00C3A3A8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A3C8 {
    f32 f00;
    f32 f04;
} Glob_00C3A3C8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A3E8 {
    f32 f00;
    f32 f04;
} Glob_00C3A3E8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A408 {
    f32 f00;
    f32 f04;
} Glob_00C3A408;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A428 {
    f32 f00;
    f32 f04;
} Glob_00C3A428;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A448 {
    f32 f00;
    f32 f04;
} Glob_00C3A448;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A468 {
    f32 f00;
    f32 f04;
} Glob_00C3A468;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A4A8 {
    f32 f00;
    f32 f04;
} Glob_00C3A4A8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A4C8 {
    f32 f00;
    f32 f04;
} Glob_00C3A4C8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A4E8 {
    f32 f00;
    f32 f04;
} Glob_00C3A4E8;

/* code: fields at fixed offsets (func_0088664c, func_008873cc, func_00a84ecc) */
typedef struct Glob_00C3A4F0 {
    u16 u00;
    x16 x02;
    u8 u04;
    x8 x05;
    x16 x06;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
} Glob_00C3A4F0;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A528 {
    f32 f00;
    f32 f04;
} Glob_00C3A528;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A548 {
    f32 f00;
    f32 f04;
} Glob_00C3A548;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A568 {
    f32 f00;
    f32 f04;
} Glob_00C3A568;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A588 {
    f32 f00;
    f32 f04;
} Glob_00C3A588;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A5A8 {
    f32 f00;
    f32 f04;
} Glob_00C3A5A8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A5C8 {
    f32 f00;
    f32 f04;
} Glob_00C3A5C8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A5E8 {
    f32 f00;
    f32 f04;
} Glob_00C3A5E8;

/* code: fields at fixed offsets (func_00a84ecc) */
typedef struct Glob_00C3A608 {
    f32 f00;
    f32 f04;
} Glob_00C3A608;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A750 {
    u32 u00;
    u32 u04;
    u8 u08;
    u8 u09;
    u8 u0A;
    u8 u0B;
    u8 u0C;
    u8 u0D;
    u8 u0E;
    u8 u0F;
    u32 u10;
    u32 u14;
    u32 u18;
    f32 f1C;
    u32 u20;
    u32 u24;
    u32 u28;
    x32 x2C;
    x32 x30;
    x32 x34;
    u32 u38;
} Glob_00C3A750;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A7A4 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00C3A7A4;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A7D8 {
    f32 f00;
    f32 f04;
} Glob_00C3A7D8;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A808 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C3A808;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A84C {
    f32 f00;
} Glob_00C3A84C;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A878 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C3A878;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A8B8 {
    f32 f00;
    f32 f04;
} Glob_00C3A8B8;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A8F0 {
    f32 f00;
    f32 f04;
} Glob_00C3A8F0;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A92C {
    f32 f00;
} Glob_00C3A92C;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A958 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C3A958;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A998 {
    f32 f00;
    f32 f04;
} Glob_00C3A998;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3A9D4 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00C3A9D4;

/* code: fields at fixed offsets (func_00190bdc, initParams) */
typedef struct Glob_00C3AA00 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C3AA00;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AA38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C3AA38;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AA70 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    x32 x10;
    x32 x14;
    u32 u18;
} Glob_00C3AA70;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AAB4 {
    f32 f00;
} Glob_00C3AAB4;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AAEC {
    f32 f00;
} Glob_00C3AAEC;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AB24 {
    f32 f00;
} Glob_00C3AB24;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AB5C {
    f32 f00;
} Glob_00C3AB5C;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AB90 {
    f32 f00;
    f32 f04;
} Glob_00C3AB90;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3ABC8 {
    f32 f00;
    f32 f04;
} Glob_00C3ABC8;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AC00 {
    f32 f00;
    f32 f04;
} Glob_00C3AC00;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AC30 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C3AC30;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AC68 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C3AC68;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3ACA8 {
    f32 f00;
    f32 f04;
} Glob_00C3ACA8;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3ACD8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C3ACD8;

/* code: fields at fixed offsets (initParams) */
typedef struct Glob_00C3AD10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C3AD10;

/* code: indexed s16 array (stride 2) in func_00191f5c; extent to next reference */
typedef struct Arr_00C3B048 {
    s16 v;
} Arr_00C3B048;

/* code: indexed s16 array (stride 2) in func_00191f5c; extent to next reference */
typedef struct Arr_00C3B052 {
    s16 v;
} Arr_00C3B052;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001919f4; extent to the next reference or pointer */
typedef struct Arr_00C3B1CC {
    u32 v;
} Arr_00C3B1CC;

/* code: fields at fixed offsets (calcAlphaFromDistance) */
typedef struct Glob_00C3B9C8 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00C3B9C8;

/* code: indexed s16 array (stride 2) in initStatusData, uGameCamera_updateShake_0026f8a8; extent to next reference */
typedef struct Arr_00C3BA40 {
    s16 v;
} Arr_00C3BA40;

/* code: indexed s16 array (stride 2) in uGameCamera_updateShake_0026f8a8; extent to next reference */
typedef struct Arr_00C3BA54 {
    s16 v;
} Arr_00C3BA54;

/* code: fields at fixed offsets (func_00a97c58, uGameCamera_updateCamera) */
typedef struct Glob_00C3BA80 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    x32 x24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    x32 x4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    x32 x88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    x32 x9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    f32 fBC;
    f32 fC0;
    x32 xC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
} Glob_00C3BA80;

/* code: fields at fixed offsets (func_00a97c58) */
typedef struct Glob_00C3BB70 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C3BB70;

/* code: fields at fixed offsets (func_00a97c58) */
typedef struct Glob_00C3BBA4 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 x18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
} Glob_00C3BBA4;

/* code: fields at fixed offsets (func_00a97c58) */
typedef struct Glob_00C3BBE8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C3BBE8;

/* code: fields at fixed offsets (func_00a97c58) */
typedef struct Glob_00C3BC10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C3BC10;

/* periodic: 6 records of 16 bytes, columns IFFI */
typedef struct Rec_00C3BC6C {
    s32 i00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C3BC6C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_002697c0, uGameCamera_updateCamera_002691d8; extent to the next reference or pointer */
typedef struct Arr_00C3BCD8 {
    u32 v;
} Arr_00C3BCD8;

/* periodic: 4 records of 16 bytes, columns FFFI */
typedef struct Rec_00C3D6A4 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C3D6A4;

/* periodic: 5 records of 16 bytes, columns FIFF */
typedef struct Rec_00C3D6EC {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C3D6EC;

/* periodic: 5 records of 16 bytes, columns FIFF */
typedef struct Rec_00C3D73C {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C3D73C;

/* periodic: 5 records of 16 bytes, columns FIFF */
typedef struct Rec_00C3D7DC {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C3D7DC;

/* periodic: 5 records of 16 bytes, columns FIFF */
typedef struct Rec_00C3D82C {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C3D82C;

/* periodic: 23 records of 48 bytes, columns FFHIFFHIFFHI */
typedef struct Rec_00C3E324 {
    f32 f00;
    f32 f04;
    x32 x08;
    s32 i0C;
    f32 f10;
    f32 f14;
    x32 x18;
    s32 i1C;
    f32 f20;
    f32 f24;
    x32 x28;
    s32 i2C;
} Rec_00C3E324;

/* periodic: 116 records of 16 bytes, columns FIFF */
typedef struct Rec_00C3E77C {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C3E77C;

/* periodic: 109 records of 16 bytes, columns FFFI */
typedef struct Rec_00C3EF24 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C3EF24;

/* periodic: 110 records of 16 bytes, columns FFFI */
typedef struct Rec_00C3F674 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C3F674;

/* periodic: 13 records of 16 bytes, columns FIFF */
typedef struct Rec_00C3FD5C {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C3FD5C;

/* periodic: 8 records of 16 bytes, columns FFFI */
typedef struct Rec_00C3FE74 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C3FE74;

/* periodic: 13 records of 16 bytes, columns FIFF */
typedef struct Rec_00C3FEFC {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C3FEFC;

/* periodic: 6 records of 16 bytes, columns FIFF */
typedef struct Rec_00C4003C {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C4003C;

/* periodic: 5 records of 16 bytes, columns FFIF */
typedef struct Rec_00C40118 {
    f32 f00;
    f32 f04;
    s32 i08;
    f32 f0C;
} Rec_00C40118;

/* periodic: 13 records of 16 bytes, columns FIFF */
typedef struct Rec_00C4016C {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C4016C;

/* code: fields at fixed offsets (sHit_createInstance) */
typedef struct Glob_00C40498 {
    u32 u00;
} Glob_00C40498;

/* code: indexed s16 array (stride 2) in func_00983ce4; extent to next reference */
typedef struct Arr_00C40630 {
    s16 v;
} Arr_00C40630;

/* code: fields at fixed offsets (func_009571dc, func_00a60f28) */
typedef struct Glob_00C40658 {
    f32 f00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
} Glob_00C40658;

/* code: fields at fixed offsets (func_00988dfc) */
typedef struct Glob_00C40700 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00C40700;

/* code: stride 12 from func_008943fc; 2 records to the next reference */
typedef struct Rec_00C40748 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x16 x08;
    u16 u0A;
} Rec_00C40748;

/* code: fields at fixed offsets (func_005447b0, func_00545cc4) */
typedef struct Glob_00C40760 {
    u32 u00;
    s32 i04;
} Glob_00C40760;

/* code: fields at fixed offsets (aAppAreaBase_updateArea, aFreeQuestArea_vf6, aFreeQuestArea_vf7) */
typedef struct Glob_00C40768 {
    u32 u00;
} Glob_00C40768;

/* code: fields at fixed offsets (func_00a511e8) */
typedef struct Glob_00C4077C {
    u32 u00;
} Glob_00C4077C;

/* periodic: 14 records of 16 bytes, columns FFFI */
typedef struct Rec_00C407A0 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C407A0;

/* code: fields at fixed offsets (func_00a57954) */
typedef struct Glob_00C409EC {
    u32 u00;
} Glob_00C409EC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0062ab48; extent to the next reference or pointer */
typedef struct Arr_00C40A74 {
    u32 v;
} Arr_00C40A74;

/* code: table[i][j] of u32 (stride 24, element 4) in initParty, updateKeyboardInput; extent to next reference */
typedef struct Tab_00C40AF8 {
    u32 v[6];
} Tab_00C40AF8;

/* code: table[i][j] of u32 (stride 24, element 4) in updateKeyboardInput; extent to next reference */
typedef struct Tab_00C41308 {
    u32 v[6];
} Tab_00C41308;

/* code: fields at fixed offsets (func_00896dc8) */
typedef struct Glob_00C41B40 {
    u8 u00;
    x8 x01;
    x8 x02;
    u8 u03;
    u8 u04;
    x8 x05;
    x16 x06;
} Glob_00C41B40;

/* code: fields at fixed offsets (func_00896dc8, getTriggeredInput) */
typedef struct Glob_00C41B60 {
    u16 u00;
    u16 u02;
    u8 u04;
    x8 x05;
    u16 u06;
} Glob_00C41B60;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateLotteryTable; extent to the next reference or pointer */
typedef struct Arr_00C41C58 {
    u32 v;
} Arr_00C41C58;

/* code: stride 4 from func_00897d40; 56 records to the next reference */
typedef struct Rec_00C422FC {
    u8 u00;
    x8 x01;
    s8 s02;
    s8 s03;
} Rec_00C422FC;

/* code: fields at fixed offsets (func_00897d40) */
typedef struct Glob_00C423DC {
    x16 x00;
    s8 s02;
    s8 s03;
} Glob_00C423DC;

/* code: fields at fixed offsets (func_00641524) */
typedef struct Glob_00C42548 {
    u8 u00;
    u8 u01;
    u8 u02;
    x8 x03;
    x16 x04;
    u8 u06;
    u8 u07;
} Glob_00C42548;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0064553c; extent to the next reference or pointer */
typedef struct Arr_00C42570 {
    u32 v;
} Arr_00C42570;

/* code: fields at fixed offsets (func_00647c70) */
typedef struct Glob_00C42590 {
    x8 x00;
    u8 u01;
    x16 x02;
} Glob_00C42590;

/* code: fields at fixed offsets (func_00647ec8) */
typedef struct Glob_00C425D4 {
    f32 f00;
    u32 u04;
    f32 f08;
    f32 f0C;
} Glob_00C425D4;

/* periodic: 12 records of 20 bytes, columns IHFIZ */
typedef struct Rec_00C42600 {
    s32 i00;
    x32 x04;
    f32 f08;
    s32 i0C;
    x32 z10;
} Rec_00C42600;

/* periodic: 12 records of 16 bytes, columns HFHI */
typedef struct Rec_00C426F0 {
    x32 x00;
    f32 f04;
    x32 x08;
    s32 i0C;
} Rec_00C426F0;

/* periodic: 4 records of 20 bytes, columns FIZIH */
typedef struct Rec_00C427C0 {
    f32 f00;
    s32 i04;
    x32 z08;
    s32 i0C;
    x32 x10;
} Rec_00C427C0;

/* code: fields at fixed offsets (func_00a57ae4) */
typedef struct Glob_00C42810 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C42810;

/* code: fields at fixed offsets (func_00a57ae4) */
typedef struct Glob_00C42838 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C42838;

/* code: fields at fixed offsets (func_00a57ae4) */
typedef struct Glob_00C42860 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C42860;

/* code: fields at fixed offsets (func_00a57ae4) */
typedef struct Glob_00C42888 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C42888;

/* code: fields at fixed offsets (func_00a57ae4) */
typedef struct Glob_00C428B0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C428B0;

/* periodic: 4 records of 28 bytes, columns IZFIIFH */
typedef struct Rec_00C428D0 {
    s32 i00;
    x32 z04;
    f32 f08;
    s32 i0C;
    s32 i10;
    f32 f14;
    x32 x18;
} Rec_00C428D0;

/* periodic: 8 records of 20 bytes, columns IHFIZ */
typedef struct Rec_00C42948 {
    s32 i00;
    x32 x04;
    f32 f08;
    s32 i0C;
    x32 z10;
} Rec_00C42948;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0064553c; extent to the next reference or pointer */
typedef struct Arr_00C42A34 {
    u32 v;
} Arr_00C42A34;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00641524; extent to the next reference or pointer */
typedef struct Arr_00C42AA4 {
    u32 v;
} Arr_00C42AA4;

/* periodic: 13 records of 32 bytes, columns HHIHHHHH */
typedef struct Rec_00C42AFC {
    x32 x00;
    x32 x04;
    s32 i08;
    x32 x0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
} Rec_00C42AFC;

/* code: fields at fixed offsets (func_0063ffd8) */
typedef struct Glob_00C42E50 {
    u8 u00;
    u8 u01;
    x16 x02;
    ptr p04;
    u8 u08;
    x8 x09;
    x16 x0A;
} Glob_00C42E50;

/* code: fields at fixed offsets (func_00a6a908) */
typedef struct Glob_00C42E84 {
    u32 u00;
} Glob_00C42E84;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00997af0; extent to the next reference or pointer */
typedef struct Arr_00C42F80 {
    u32 v;
} Arr_00C42F80;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009979c0; extent to the next reference or pointer */
typedef struct Arr_00C42FC8 {
    u32 v;
} Arr_00C42FC8;

/* code: fields at fixed offsets (calcIndexFromId) */
typedef struct Glob_00C43370 {
    u16 u00;
    x16 x02;
} Glob_00C43370;

/* code: fields at fixed offsets (calcInterpolatedValue_00998e8c) */
typedef struct Glob_00C4382C {
    u32 u00;
} Glob_00C4382C;

/* code: stride 112 from writeSaveData; 4 records to the next reference */
typedef struct Rec_00C43834 {
    u8 u00;
    x8 x01;
    x16 x02;
    x32 z04;
    x32 z08;
    x32 z0C;
    x32 z10;
    x32 z14;
    x32 z18;
    x32 z1C;
    u8 u20;
    x8 x21;
    x16 x22;
    x32 z24;
    x32 z28;
    x32 z2C;
    u8 u30;
    x8 x31;
    x16 x32;
    x32 z34;
    x32 z38;
    x32 z3C;
    u8 u40;
    x8 x41;
    x16 x42;
    x32 z44;
    x32 z48;
    x32 z4C;
    u8 u50;
    x8 x51;
    x16 x52;
    x32 z54;
    x32 z58;
    x32 z5C;
    u8 u60;
    x8 x61;
    x16 x62;
    x32 z64;
    x32 z68;
    x32 z6C;
} Rec_00C43834;

/* code: indexed u16 array (stride 2) in isFlagSet_0099a8bc; extent to next reference */
typedef struct Arr_00C43A00 {
    u16 v;
} Arr_00C43A00;

/* code: fields at fixed offsets (func_005a2064, func_00a52a44) */
typedef struct Glob_00C43A94 {
    u32 u00;
    u32 u04;
} Glob_00C43A94;

/* periodic: 8 records of 36 bytes, columns FFFFFFFFI */
typedef struct Rec_00C43D8C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    s32 i20;
} Rec_00C43D8C;

/* code: fields at fixed offsets (uIDArenaDownerStatus_updateStatus) */
typedef struct Glob_00C44038 {
    x16 x00;
    u8 u02;
    x8 x03;
} Glob_00C44038;

/* code: indexed u16 array (stride 2) in uIDArenaDownerStatus_vf58; extent to next reference */
typedef struct Arr_00C44044 {
    u16 v;
} Arr_00C44044;

/* code: fields at fixed offsets (uIDArenaDownerStatus_vf58) */
typedef struct Glob_00C4404C {
    u32 u00;
    x32 x04;
    u32 u08;
} Glob_00C4404C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uIDArenaDownerStatus_vf58; extent to the next reference or pointer */
typedef struct Arr_00C44068 {
    u32 v;
} Arr_00C44068;

/* code: fields at fixed offsets (uIDArenaDownerStatus_vf58) */
typedef struct Glob_00C440B4 {
    u32 u00;
} Glob_00C440B4;

/* code: fields at fixed offsets (uIDArenaDownerStatus_vf58) */
typedef struct Glob_00C440C0 {
    u32 u00;
} Glob_00C440C0;

/* code: fields at fixed offsets (uIDArenaDownerStatus_vf58) */
typedef struct Glob_00C440CC {
    u32 u00;
} Glob_00C440CC;

/* code: fields at fixed offsets (uIDArenaDownerStatus_updateStatus) */
typedef struct Glob_00C440D8 {
    u32 u00;
} Glob_00C440D8;

/* code: indexed u16 array (stride 2) in uIDCockpitAbovehead_vf58; extent to next reference */
typedef struct Arr_00C440F8 {
    u16 v;
} Arr_00C440F8;

/* code: fields at fixed offsets (uIDCockpitMain_updateGauge_00344894) */
typedef struct Glob_00C44168 {
    u16 u00;
    x16 x02;
} Glob_00C44168;

/* code: indexed u16 array (stride 2) in uIDCockpitMain_updateGauge_00344894; extent to next reference */
typedef struct Arr_00C4418A {
    u16 v;
} Arr_00C4418A;

/* code: fields at fixed offsets (uIDCommonEquip_initEquip) */
typedef struct Glob_00C44208 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00C44208;

/* code: fields at fixed offsets (func_00362d1c) */
typedef struct Glob_00C44234 {
    x8 x00;
    u8 u01;
    x16 x02;
} Glob_00C44234;

/* code: indexed u16 array (stride 2) in func_0035ec60; extent to next reference */
typedef struct Arr_00C44242 {
    u16 v;
} Arr_00C44242;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_003740a4; extent to the next reference or pointer */
typedef struct Arr_00C44298 {
    u32 v;
} Arr_00C44298;

/* code: fields at fixed offsets (func_00a8bb74) */
typedef struct Glob_00C4435C {
    u32 u00;
} Glob_00C4435C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_003032a4; extent to the next reference or pointer */
typedef struct Arr_00C44360 {
    u32 v;
} Arr_00C44360;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_003032a4; extent to the next reference or pointer */
typedef struct Arr_00C44390 {
    u32 v;
} Arr_00C44390;

/* code: indexed u16 array (stride 2) in func_0037fd04, uIDLobbyFarmFarm1_drawText; extent to next reference */
typedef struct Arr_00C44410 {
    u16 v;
} Arr_00C44410;

/* code: indexed u16 array (stride 2) in func_0037fd04, uIDLobbyFarmFarm1_drawText; extent to next reference */
typedef struct Arr_00C44424 {
    u16 v;
} Arr_00C44424;

/* code: indexed u16 array (stride 2) in func_0037fd04, uIDLobbyFarmFarm1_drawText; extent to next reference */
typedef struct Arr_00C44438 {
    u16 v;
} Arr_00C44438;

/* code: indexed u16 array (stride 2) in func_0037fd04, uIDLobbyFarmFarm1_drawText; extent to next reference */
typedef struct Arr_00C4444C {
    u16 v;
} Arr_00C4444C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0047f754; extent to the next reference or pointer */
typedef struct Arr_00C444A8 {
    u32 v;
} Arr_00C444A8;

/* code: stride 8 from func_003bcce0; 5 records to the next reference */
typedef struct Rec_00C445E0 {
    u16 u00;
    x16 x02;
    s16 h04;
    s16 h06;
} Rec_00C445E0;

/* code: fields at fixed offsets (updateState_003050d8) */
typedef struct Glob_00C44628 {
    u32 u00;
} Glob_00C44628;

/* code: fields at fixed offsets (func_00a8bde4) */
typedef struct Glob_00C44634 {
    u32 u00;
} Glob_00C44634;

/* code: indexed u16 array (stride 2) in updateState_003050d8; extent to next reference */
typedef struct Arr_00C44678 {
    u16 v;
} Arr_00C44678;

/* code: fields at fixed offsets (fatalError_00aaaa60) */
typedef struct Glob_00C44EE4 {
    u32 u00;
} Glob_00C44EE4;

/* code: stride 16 from func_002b6c58; 4 records to the next reference */
typedef struct Rec_00C44FD8 {
    u16 u00;
    u16 u02;
    s16 h04;
    s16 h06;
    x32 x08;
    x32 z0C;
} Rec_00C44FD8;

/* code: fields at fixed offsets (func_00301b30) */
typedef struct Glob_00C45038 {
    u32 u00;
} Glob_00C45038;

/* code: fields at fixed offsets (uIDDLContents_vf58) */
typedef struct Glob_00C45048 {
    u32 u00;
} Glob_00C45048;

/* code: fields at fixed offsets (uIDDLContents_vf58) */
typedef struct Glob_00C45100 {
    u32 u00;
} Glob_00C45100;

/* code: fields at fixed offsets (func_002fe3b0) */
typedef struct Glob_00C45164 {
    u32 u00;
} Glob_00C45164;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_002fe3b0, uIDDLContents_updateContents, uIDDLContents_updateContents_00300c50; extent to the next reference or pointer */
typedef struct Arr_00C45180 {
    u32 v;
} Arr_00C45180;

/* code: fields at fixed offsets (checkInput_00317d5c) */
typedef struct Glob_00C45320 {
    u32 u00;
} Glob_00C45320;

/* code: fields at fixed offsets (checkInput_00317d5c) */
typedef struct Glob_00C4534C {
    u32 u00;
} Glob_00C4534C;

/* code: fields at fixed offsets (func_00317bd4) */
typedef struct Glob_00C4538C {
    u32 u00;
} Glob_00C4538C;

/* code: fields at fixed offsets (func_00317bd4) */
typedef struct Glob_00C453A0 {
    u32 u00;
} Glob_00C453A0;

/* code: fields at fixed offsets (func_001f3038) */
typedef struct Glob_00C45418 {
    u8 u00;
    x8 x01;
    u8 u02;
    x8 x03;
} Glob_00C45418;

/* code: indexed u16 array (stride 2) in func_009a4b90, uIDCommonPauch_setupParts; extent to next reference */
typedef struct Arr_00C45430 {
    u16 v;
} Arr_00C45430;

/* code: indexed u16 array (stride 2) in func_009a4b90, uIDCommonPauch_setupParts; extent to next reference */
typedef struct Arr_00C4543E {
    u16 v;
} Arr_00C4543E;

/* code: indexed u16 array (stride 2) in func_009a4b90; extent to next reference */
typedef struct Arr_00C4544C {
    u16 v;
} Arr_00C4544C;

/* code: indexed s16 array (stride 2) in getParamValue_0066e748; extent to next reference */
typedef struct Arr_00C45480 {
    s16 v;
} Arr_00C45480;

/* code: indexed s16 array (stride 2) in func_00669680; extent to next reference */
typedef struct Arr_00C454FE {
    s16 v;
} Arr_00C454FE;

/* code: indexed s16 array (stride 2) in func_006700f0; extent to next reference */
typedef struct Arr_00C45552 {
    s16 v;
} Arr_00C45552;

/* code: indexed s16 array (stride 2) in func_00669fe0; extent to next reference */
typedef struct Arr_00C4555E {
    s16 v;
} Arr_00C4555E;

/* code: indexed s16 array (stride 2) in func_0066fad4; extent to next reference */
typedef struct Arr_00C4556A {
    s16 v;
} Arr_00C4556A;

/* code: indexed s16 array (stride 2) in func_00668490; extent to next reference */
typedef struct Arr_00C45576 {
    s16 v;
} Arr_00C45576;

/* code: fields at fixed offsets (func_00a85af0) */
typedef struct Glob_00C4558C {
    u32 u00;
} Glob_00C4558C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uAinpc_setNpcAction; extent to the next reference or pointer */
typedef struct Arr_00C455E8 {
    u32 v;
} Arr_00C455E8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uAinpcPreview_setupNpcData; extent to the next reference or pointer */
typedef struct Arr_00C45600 {
    u32 v;
} Arr_00C45600;

/* code: indexed s16 array (stride 2) in func_006682e4; extent to next reference */
typedef struct Arr_00C45838 {
    s16 v;
} Arr_00C45838;

/* periodic: 18 records of 8 bytes, columns IH */
typedef struct Rec_00C45844 {
    s32 i00;
    x32 x04;
} Rec_00C45844;

/* code: fields at fixed offsets (func_00671d84) */
typedef struct Glob_00C458D4 {
    u16 u00;
    u16 u02;
} Glob_00C458D4;

/* code: indexed s16 array (stride 2) in uAinpcPreview_updatePreviewState; extent to next reference */
typedef struct Arr_00C4597C {
    s16 v;
} Arr_00C4597C;

/* code: indexed s16 array (stride 2) in func_0064d90c; extent to next reference */
typedef struct Arr_00C45A24 {
    s16 v;
} Arr_00C45A24;

/* code: indexed s16 array (stride 2) in func_0064dbe8; extent to next reference */
typedef struct Arr_00C45A9C {
    s16 v;
} Arr_00C45A9C;

/* code: indexed s16 array (stride 2) in uAinpc_onCommand; extent to next reference */
typedef struct Arr_00C45B14 {
    s16 v;
} Arr_00C45B14;

/* code: indexed s16 array (stride 2) in uAinpc_setState; extent to next reference */
typedef struct Arr_00C45BBC {
    s16 v;
} Arr_00C45BBC;

/* code: fields at fixed offsets (func_0064a40c) */
typedef struct Glob_00C45C4C {
    u32 u00;
    u32 u04;
} Glob_00C45C4C;

/* code: fields at fixed offsets (func_0064a40c) */
typedef struct Glob_00C45C70 {
    u32 u00;
    u32 u04;
} Glob_00C45C70;

/* code: fields at fixed offsets (func_0064a40c) */
typedef struct Glob_00C45C94 {
    u32 u00;
    u32 u04;
} Glob_00C45C94;

/* code: fields at fixed offsets (func_0064a40c) */
typedef struct Glob_00C45CB8 {
    u32 u00;
    u32 u04;
} Glob_00C45CB8;

/* code: fields at fixed offsets (func_0064a40c) */
typedef struct Glob_00C45CDC {
    u32 u00;
    u32 u04;
} Glob_00C45CDC;

/* code: fields at fixed offsets (func_0064a40c) */
typedef struct Glob_00C45D00 {
    u32 u00;
    u32 u04;
} Glob_00C45D00;

/* code: indexed s16 array (stride 2) in uAinpc_updateAiNpcTalk; extent to next reference */
typedef struct Arr_00C45D38 {
    s16 v;
} Arr_00C45D38;

/* code: stride 4 from uAinpc_updateNpcAction; 12 records to the next reference */
typedef struct Rec_00C45D80 {
    s16 s00;
    x16 x02;
} Rec_00C45D80;

/* code: fields at fixed offsets (func_00a98298) */
typedef struct Glob_00C45DCC {
    u32 u00;
} Glob_00C45DCC;

/* code: stride 32 from func_00aa7cf4, uAinpcPreview_setupPreviewParam; 7 records to the next reference */
typedef struct Rec_00C461C8 {
    u8 u00;
    x8 x01;
    x16 x02;
    x32 z04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    u32 u18;
    x32 z1C;
} Rec_00C461C8;

/* code: stride 16 from func_00a6af80, uEffect001_vf6; 31 records to the next reference */
typedef struct Rec_00C462D0 {
    x32 z00;
    u32 u04;
    s16 h08;
    s16 h0A;
    u32 u0C;
} Rec_00C462D0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uEffect001_vf9; extent to the next reference or pointer */
typedef struct Arr_00C464D4 {
    u32 v;
} Arr_00C464D4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in createObject, func_0015f0e4, func_00a6b2e8; extent to the next reference or pointer */
typedef struct Arr_00C464F8 {
    u32 v;
} Arr_00C464F8;

/* code: stride 12 from func_001619c4, func_001627dc, func_00a6b450; 53 records to the next reference */
typedef struct Rec_00C46530 {
    u32 u00;
    u32 u04;
    f32 f08;
} Rec_00C46530;

/* code: fields at fixed offsets (uEffect020_update_001a4df4) */
typedef struct Glob_00C467B8 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00C467B8;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C467C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    x32 x4C;
    x32 x50;
    f32 f54;
    f32 f58;
    x32 x5C;
    x32 x60;
    x32 x64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    x32 x88;
    x32 x8C;
    f32 f90;
    x32 x94;
    x32 x98;
    f32 f9C;
    f32 fA0;
    x32 xA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
} Glob_00C467C8;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C46888 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00C46888;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C468C4 {
    f32 f00;
    f32 f04;
    x32 x08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    x32 x20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
} Glob_00C468C4;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C46900 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    x32 x44;
    x32 x48;
    x32 x4C;
    f32 f50;
    f32 f54;
    f32 f58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
} Glob_00C46900;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C46990 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C46990;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C469B4 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    x32 x10;
    f32 f14;
    f32 f18;
    f32 f1C;
    x32 x20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
} Glob_00C469B4;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C469F0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
} Glob_00C469F0;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C46A50 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C46A50;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C46A74 {
    f32 f00;
    f32 f04;
    x32 x08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    x32 x20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    x32 x38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    x32 x50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
} Glob_00C46A74;

/* code: fields at fixed offsets (initDefaultParams) */
typedef struct Glob_00C46AE0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
} Glob_00C46AE0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uEffect006_vf6; extent to the next reference or pointer */
typedef struct Arr_00C47608 {
    u32 v;
} Arr_00C47608;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0015f330, func_00162be4, initColorPalette; extent to the next reference or pointer */
typedef struct Arr_00C47798 {
    u32 v;
} Arr_00C47798;

/* code: stride 8 from func_001a9b48, initDefaultParams_00a6cf1c, setupAction; 133 records to the next reference */
typedef struct Rec_00C47890 {
    u32 u00;
    u32 u04;
} Rec_00C47890;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47CB8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    u32 u18;
    x32 x1C;
    x32 x20;
    x32 x24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    x32 x38;
    x32 x3C;
    u32 u40;
} Glob_00C47CB8;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47D08 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C47D08;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47D58 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C47D58;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47DA8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C47DA8;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47DF8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C47DF8;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47E50 {
    f32 f00;
    f32 f04;
} Glob_00C47E50;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47EA0 {
    f32 f00;
    f32 f04;
} Glob_00C47EA0;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47EE8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C47EE8;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47F38 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C47F38;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47F88 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C47F88;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C47FD8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C47FD8;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C48028 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C48028;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C48078 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C48078;

/* code: fields at fixed offsets (initDefaultParams_00a6cf1c) */
typedef struct Glob_00C480C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C480C8;

/* code: fields at fixed offsets (func_00a6da50, uEffect009_vf6) */
typedef struct Glob_00C48340 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    x32 x1C;
    x32 x20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    x32 x34;
    x32 x38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    x32 x4C;
    x32 x50;
    f32 f54;
    x32 x58;
    x32 x5C;
    u32 u60;
    x32 x64;
    x32 x68;
    u32 u6C;
    x32 x70;
    x32 x74;
    u32 u78;
    x32 x7C;
    x32 x80;
    u32 u84;
    x32 x88;
    x32 x8C;
    u32 u90;
    x32 x94;
    x32 x98;
    u32 u9C;
    x32 xA0;
    x32 xA4;
    u32 uA8;
    x32 xAC;
    x32 xB0;
    u32 uB4;
    x32 xB8;
    x32 xBC;
    u32 uC0;
    x32 xC4;
    x32 xC8;
    u32 uCC;
    x32 xD0;
    x32 xD4;
    u32 uD8;
    x32 xDC;
    x32 xE0;
    u32 uE4;
    x32 xE8;
    x32 xEC;
    u32 uF0;
    x32 xF4;
    x32 xF8;
    u32 uFC;
    x32 x100;
    x32 x104;
    u32 u108;
    x32 x10C;
    x32 x110;
    u32 u114;
    x32 x118;
    x32 x11C;
    u32 u120;
    x32 x124;
    x32 x128;
    u32 u12C;
    x32 x130;
    x32 x134;
    u32 u138;
    x32 x13C;
    x32 x140;
    u32 u144;
    x32 x148;
    x32 x14C;
    u32 u150;
    x32 x154;
    x32 x158;
    u32 u15C;
    x32 x160;
    x32 x164;
    u32 u168;
    x32 x16C;
    x32 x170;
    u32 u174;
    x32 x178;
    x32 x17C;
    u32 u180;
    x32 x184;
    x32 x188;
    u32 u18C;
    x32 x190;
    x32 x194;
    u32 u198;
    x32 x19C;
    x32 x1A0;
    u32 u1A4;
    x32 x1A8;
    x32 x1AC;
    u32 u1B0;
    x32 x1B4;
    x32 x1B8;
    u32 u1BC;
    x32 x1C0;
    x32 x1C4;
    u32 u1C8;
    x32 x1CC;
    x32 x1D0;
    u32 u1D4;
    x32 x1D8;
    x32 x1DC;
    u32 u1E0;
    x32 x1E4;
    x32 x1E8;
    u32 u1EC;
    x32 x1F0;
    x32 x1F4;
    u32 u1F8;
    x32 x1FC;
    x32 x200;
    u32 u204;
    x32 x208;
    x32 x20C;
    u32 u210;
    x32 x214;
    x32 x218;
    u32 u21C;
    x32 x220;
    x32 x224;
    u32 u228;
    x32 x22C;
    x32 x230;
    u32 u234;
    x32 x238;
    x32 x23C;
    u32 u240;
    x32 x244;
    x32 x248;
    u32 u24C;
    x32 x250;
    x32 x254;
    u32 u258;
    x32 x25C;
    x32 x260;
    u32 u264;
    x32 x268;
    x32 x26C;
    u32 u270;
    x32 x274;
    x32 x278;
    u32 u27C;
    x32 x280;
    x32 x284;
    u32 u288;
    x32 x28C;
    x32 x290;
    u32 u294;
    x32 x298;
    x32 x29C;
    u32 u2A0;
    x32 x2A4;
    x32 x2A8;
    u32 u2AC;
    x32 x2B0;
    x32 x2B4;
    u32 u2B8;
    x32 x2BC;
    x32 x2C0;
    u32 u2C4;
    x32 x2C8;
    x32 x2CC;
    u32 u2D0;
    x32 x2D4;
    x32 x2D8;
    u32 u2DC;
    x32 x2E0;
    x32 x2E4;
    u32 u2E8;
    x32 x2EC;
    x32 x2F0;
    u32 u2F4;
    x32 x2F8;
    x32 x2FC;
    u32 u300;
    x32 x304;
    x32 x308;
    u32 u30C;
    x32 x310;
    x32 x314;
    u32 u318;
    x32 x31C;
    x32 x320;
    u32 u324;
    x32 x328;
    x32 x32C;
    u32 u330;
    x32 x334;
    x32 x338;
    u32 u33C;
    x32 x340;
    x32 x344;
    u32 u348;
    x32 x34C;
    x32 x350;
    u32 u354;
    x32 x358;
    x32 x35C;
    u32 u360;
    x32 x364;
    x32 x368;
    u32 u36C;
    x32 x370;
    x32 x374;
    u32 u378;
    x32 x37C;
    x32 x380;
    u32 u384;
    x32 x388;
    x32 x38C;
    u32 u390;
    x32 x394;
    x32 x398;
    u32 u39C;
    x32 x3A0;
    x32 x3A4;
    u32 u3A8;
    x32 x3AC;
    x32 x3B0;
    u32 u3B4;
    x32 x3B8;
    x32 x3BC;
    u32 u3C0;
    x32 x3C4;
    x32 x3C8;
    u32 u3CC;
    x32 x3D0;
    x32 x3D4;
    u32 u3D8;
    x32 x3DC;
    x32 x3E0;
    u32 u3E4;
    x32 x3E8;
    x32 x3EC;
    u32 u3F0;
    x32 x3F4;
    x32 x3F8;
    u32 u3FC;
    x32 x400;
    x32 x404;
    u32 u408;
    x32 x40C;
    x32 x410;
    u32 u414;
    x32 x418;
    x32 x41C;
    u32 u420;
    x32 x424;
    x32 x428;
    u32 u42C;
    x32 x430;
    x32 x434;
    u32 u438;
    x32 x43C;
    x32 x440;
    u32 u444;
    x32 x448;
    x32 x44C;
    u32 u450;
    x32 x454;
    x32 x458;
    u32 u45C;
    x32 x460;
    x32 x464;
    u32 u468;
    x32 x46C;
    x32 x470;
    u32 u474;
    x32 x478;
    x32 x47C;
    u32 u480;
    x32 x484;
    x32 x488;
    u32 u48C;
    x32 x490;
    x32 x494;
    u32 u498;
    x32 x49C;
    x32 x4A0;
    u32 u4A4;
    x32 x4A8;
    x32 x4AC;
    u32 u4B0;
    x32 x4B4;
    x32 x4B8;
    u32 u4BC;
    x32 x4C0;
    x32 x4C4;
    u32 u4C8;
    x32 x4CC;
    x32 x4D0;
    u32 u4D4;
    x32 x4D8;
    x32 x4DC;
    u32 u4E0;
    x32 x4E4;
    x32 x4E8;
    u32 u4EC;
    x32 x4F0;
    x32 x4F4;
    u32 u4F8;
    x32 x4FC;
    x32 x500;
    u32 u504;
    x32 x508;
    x32 x50C;
    u32 u510;
    x32 x514;
    x32 x518;
    u32 u51C;
    x32 x520;
    x32 x524;
    u32 u528;
    x32 x52C;
    x32 x530;
    u32 u534;
    x32 x538;
    x32 x53C;
    u32 u540;
    x32 x544;
    x32 x548;
    u32 u54C;
    x32 x550;
    x32 x554;
    u32 u558;
    x32 x55C;
    x32 x560;
    u32 u564;
    x32 x568;
    x32 x56C;
    u32 u570;
    x32 x574;
    x32 x578;
    u32 u57C;
    x32 x580;
    x32 x584;
    u32 u588;
    x32 x58C;
    x32 x590;
    u32 u594;
    x32 x598;
    x32 x59C;
    u32 u5A0;
    x32 x5A4;
    x32 x5A8;
    u32 u5AC;
    x32 x5B0;
    x32 x5B4;
    u32 u5B8;
    x32 x5BC;
    x32 x5C0;
    u32 u5C4;
    x32 x5C8;
    x32 x5CC;
    u32 u5D0;
    x32 x5D4;
    x32 x5D8;
    u32 u5DC;
    x32 x5E0;
    x32 x5E4;
    u32 u5E8;
    x32 x5EC;
    x32 x5F0;
    u32 u5F4;
    x32 x5F8;
    x32 x5FC;
    u32 u600;
    x32 x604;
    x32 x608;
    u32 u60C;
    x32 x610;
    x32 x614;
    u32 u618;
    x32 x61C;
    x32 x620;
    u32 u624;
    x32 x628;
    x32 x62C;
    u32 u630;
    x32 x634;
    x32 x638;
    u32 u63C;
    x32 x640;
    x32 x644;
    u32 u648;
    x32 x64C;
    x32 x650;
    u32 u654;
    x32 x658;
    x32 x65C;
    u32 u660;
    x32 x664;
    x32 x668;
    u32 u66C;
    x32 x670;
    x32 x674;
    u32 u678;
    x32 x67C;
    x32 x680;
    u32 u684;
    x32 x688;
    x32 x68C;
    u32 u690;
    x32 x694;
    x32 x698;
    u32 u69C;
    x32 x6A0;
    x32 x6A4;
    u32 u6A8;
    x32 x6AC;
    x32 x6B0;
    u32 u6B4;
    x32 x6B8;
    x32 x6BC;
    u32 u6C0;
    x32 x6C4;
    x32 x6C8;
    u32 u6CC;
    x32 x6D0;
    x32 x6D4;
    u32 u6D8;
    x32 x6DC;
    x32 x6E0;
    u32 u6E4;
    x32 x6E8;
    x32 x6EC;
    u32 u6F0;
} Glob_00C48340;

/* code: fields at fixed offsets (func_00a6e084, uEffect010_update) */
typedef struct Glob_00C48A48 {
    u32 u00;
    ptr p04;
    x32 x08;
    x32 x0C;
    u32 u10;
    x32 x14;
    x32 x18;
    x32 x1C;
    u32 u20;
    x32 x24;
    x32 x28;
    x32 x2C;
    u32 u30;
    x32 x34;
    x32 x38;
    x32 x3C;
    u32 u40;
    ptr p44;
    x32 x48;
    x32 x4C;
    u32 u50;
    x32 x54;
    x32 x58;
    x32 x5C;
    u32 u60;
    x32 x64;
    x32 x68;
    x32 x6C;
    u32 u70;
    x32 x74;
    x32 x78;
    u32 u7C;
    u32 u80;
    x32 x84;
    x32 x88;
    u32 u8C;
    u32 u90;
    x32 x94;
    x32 x98;
    u32 u9C;
    u32 uA0;
} Glob_00C48A48;

/* periodic: 22 records of 16 bytes, columns JIZJ */
typedef struct Rec_00C48AF0 {
    s16 h00;
    s16 h02;
    s32 i04;
    x32 z08;
    s16 h0C;
    s16 h0E;
} Rec_00C48AF0;

/* code: fields at fixed offsets (func_00a6e444) */
typedef struct Glob_00C48C60 {
    u32 u00;
    x32 x04;
    x32 x08;
    u32 u0C;
    x32 x10;
    x32 x14;
    u32 u18;
    x32 x1C;
    x32 x20;
    u32 u24;
    x32 x28;
    x32 x2C;
    u32 u30;
    x32 x34;
    x32 x38;
    u32 u3C;
    x32 x40;
    x32 x44;
    u32 u48;
} Glob_00C48C60;

/* code: fields at fixed offsets (func_00a6e534) */
typedef struct Glob_00C48CC0 {
    u32 u00;
    x32 x04;
    x32 x08;
    u32 u0C;
    x32 x10;
    x32 x14;
    u32 u18;
    x32 x1C;
    x32 x20;
    u32 u24;
    x32 x28;
    x32 x2C;
    u32 u30;
    x32 x34;
    x32 x38;
    u32 u3C;
    x32 x40;
    x32 x44;
    u32 u48;
    x32 x4C;
    x32 x50;
    u32 u54;
    x32 x58;
    x32 x5C;
    u32 u60;
} Glob_00C48CC0;

/* code: stride 32 from func_0015f774, func_001ad9d4, func_001af0f8; 40 records to the next reference */
typedef struct Rec_00C48D30 {
    u16 u00;
    u16 u02;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    f32 f1C;
} Rec_00C48D30;

/* code: fields at fixed offsets (func_001b1d30) */
typedef struct Glob_00C49248 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00C49248;

/* code: fields at fixed offsets (initStaticData_00a6ed28) */
typedef struct Glob_00C49274 {
    u32 u00;
} Glob_00C49274;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001b19a4; extent to the next reference or pointer */
typedef struct Arr_00C49278 {
    u32 v;
} Arr_00C49278;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001b19a4; extent to the next reference or pointer */
typedef struct Arr_00C493A8 {
    u32 v;
} Arr_00C493A8;

/* code: fields at fixed offsets (func_00a6f28c) */
typedef struct Glob_00C493D8 {
    u32 u00;
    x32 x04;
    x32 x08;
    u32 u0C;
    x32 x10;
    x32 x14;
    u32 u18;
    x32 x1C;
    x32 x20;
    u32 u24;
    x32 x28;
    x32 x2C;
    u32 u30;
    x32 x34;
    x32 x38;
    u32 u3C;
    x32 x40;
    x32 x44;
    u32 u48;
    x32 x4C;
    x32 x50;
    u32 u54;
    x32 x58;
    x32 x5C;
    u32 u60;
    x32 x64;
    x32 x68;
    u32 u6C;
} Glob_00C493D8;

/* code: stride 4 from func_00161efc, func_001c04c0, func_00a6f5b0; 492 records to the next reference */
typedef struct Rec_00C49460 {
    u32 u00;
} Rec_00C49460;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uEffect020_update; extent to the next reference or pointer */
typedef struct Arr_00C49CB0 {
    u32 v;
} Arr_00C49CB0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uEffect020_update; extent to the next reference or pointer */
typedef struct Arr_00C49CFC {
    u32 v;
} Arr_00C49CFC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001c1030; extent to the next reference or pointer */
typedef struct Arr_00C49D58 {
    u32 v;
} Arr_00C49D58;

/* code: fields at fixed offsets (initDefaultParams_00a71610) */
typedef struct Glob_00C49E4C {
    f32 f00;
} Glob_00C49E4C;

/* periodic: 10 records of 20 bytes, columns ZZZFJ */
typedef struct Rec_00C49E68 {
    x32 z00;
    x32 z04;
    x32 z08;
    f32 f0C;
    s16 h10;
    s16 h12;
} Rec_00C49E68;

/* periodic: 4 records of 20 bytes, columns ZZZFI */
typedef struct Rec_00C49F30 {
    x32 z00;
    x32 z04;
    x32 z08;
    f32 f0C;
    s32 i10;
} Rec_00C49F30;

/* code: fields at fixed offsets (initDefaultParams_00a71610) */
typedef struct Glob_00C49F88 {
    f32 f00;
    f32 f04;
} Glob_00C49F88;

/* code: fields at fixed offsets (initDefaultParams_00a71610) */
typedef struct Glob_00C49FB0 {
    f32 f00;
    f32 f04;
} Glob_00C49FB0;

/* code: fields at fixed offsets (func_001c54c0) */
typedef struct Glob_00C49FE0 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    x16 x04;
    u8 u06;
    u8 u07;
    u8 u08;
    u8 u09;
    x16 x0A;
} Glob_00C49FE0;

/* code: fields at fixed offsets (updateTimer) */
typedef struct Glob_00C4A048 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C4A048;

/* code: fields at fixed offsets (func_001c54c0) */
typedef struct Glob_00C4A088 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C4A088;

/* code: fields at fixed offsets (func_001c54c0) */
typedef struct Glob_00C4A0F8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C4A0F8;

/* code: fields at fixed offsets (func_00a71aac) */
typedef struct Glob_00C4A138 {
    u32 u00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    u32 u14;
    x32 x18;
    x32 x1C;
    f32 f20;
    x32 x24;
    u32 u28;
} Glob_00C4A138;

/* periodic: 8 records of 20 bytes, columns ZJIFH */
typedef struct Rec_00C4A174 {
    x32 z00;
    s16 h04;
    s16 h06;
    s32 i08;
    f32 f0C;
    x32 x10;
} Rec_00C4A174;

/* code: fields at fixed offsets (func_00a71aac) */
typedef struct Glob_00C4A214 {
    u32 u00;
} Glob_00C4A214;

/* code: fields at fixed offsets (func_00a71bc4) */
typedef struct Glob_00C4A280 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    x32 x8C;
    f32 f90;
    x32 x94;
    x32 x98;
    f32 f9C;
} Glob_00C4A280;

/* code: fields at fixed offsets (func_00a71bc4) */
typedef struct Glob_00C4A328 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00C4A328;

/* code: fields at fixed offsets (func_00a71bc4) */
typedef struct Glob_00C4A358 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    x32 x44;
    x32 x48;
    x32 x4C;
    f32 f50;
    f32 f54;
    f32 f58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
} Glob_00C4A358;

/* code: fields at fixed offsets (func_00a71bc4) */
typedef struct Glob_00C4A3F0 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    x32 x24;
    f32 f28;
    x32 x2C;
    x32 x30;
    f32 f34;
    f32 f38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    x32 x54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    x32 x6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
} Glob_00C4A3F0;

/* code: fields at fixed offsets (func_00a71bc4) */
typedef struct Glob_00C4A478 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    x32 xA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    x32 xBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
} Glob_00C4A478;

/* code: fields at fixed offsets (func_00a71bc4) */
typedef struct Glob_00C4A550 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    x32 xA4;
    f32 fA8;
} Glob_00C4A550;

/* code: fields at fixed offsets (searchTarget) */
typedef struct Glob_00C4A718 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00C4A718;

/* code: stride 12 from func_00a722c0, uEffect028_vf6; 17 records to the next reference */
typedef struct Rec_00C4A728 {
    s32 i00;
    u32 u04;
    u32 u08;
} Rec_00C4A728;

/* code: fields at fixed offsets (func_001d0c64) */
typedef struct Glob_00C4A934 {
    x16 x00;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    x16 x06;
} Glob_00C4A934;

/* code: fields at fixed offsets (func_00a73410) */
typedef struct Glob_00C4A950 {
    u32 u00;
    x32 x04;
    x32 x08;
    u32 u0C;
    x32 x10;
    x32 x14;
    u32 u18;
    ptr p1C;
    x32 x20;
    u32 u24;
    ptr p28;
    x32 x2C;
    u32 u30;
    ptr p34;
    x32 x38;
    u32 u3C;
    ptr p40;
    x32 x44;
    u32 u48;
    x32 x4C;
    x32 x50;
    u32 u54;
    x32 x58;
    x32 x5C;
    u32 u60;
    x32 x64;
    x32 x68;
    u32 u6C;
    x32 x70;
    x32 x74;
    u32 u78;
    ptr p7C;
    x32 x80;
    u32 u84;
    ptr p88;
    x32 x8C;
    u32 u90;
    ptr p94;
    x32 x98;
    u32 u9C;
    ptr pA0;
    x32 xA4;
    u32 uA8;
} Glob_00C4A950;

/* periodic: 4 records of 56 bytes, columns JJPJJPJJPJJJJI */
typedef struct Rec_00C4AA00 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    ptr p08;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    ptr p14;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    ptr p20;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s32 i34;
} Rec_00C4AA00;

/* code: stride 4 from func_001d183c; 3 records to the next reference */
typedef struct Rec_00C4AAE0 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Rec_00C4AAE0;

/* code: stride 4 from func_001d183c; 3 records to the next reference */
typedef struct Rec_00C4AAEC {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Rec_00C4AAEC;

/* code: fields at fixed offsets (func_001d0c64) */
typedef struct Glob_00C4AAF8 {
    f32 f00;
    f32 f04;
    u32 u08;
    f32 f0C;
} Glob_00C4AAF8;

/* code: fields at fixed offsets (func_001d0c64) */
typedef struct Glob_00C4AB68 {
    f32 f00;
    f32 f04;
    u32 u08;
    f32 f0C;
} Glob_00C4AB68;

/* code: fields at fixed offsets (func_001d0c64) */
typedef struct Glob_00C4ABD8 {
    f32 f00;
    f32 f04;
} Glob_00C4ABD8;

/* code: fields at fixed offsets (func_001d0c64) */
typedef struct Glob_00C4AC10 {
    f32 f00;
    f32 f04;
} Glob_00C4AC10;

/* code: fields at fixed offsets (func_001d0c64) */
typedef struct Glob_00C4AC48 {
    f32 f00;
    f32 f04;
} Glob_00C4AC48;

/* code: fields at fixed offsets (func_001d183c) */
typedef struct Glob_00C4AC78 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00C4AC78;

/* code: fields at fixed offsets (func_00a73b38) */
typedef struct Glob_00C4ACD0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00C4ACD0;

/* code: fields at fixed offsets (func_00a73b38) */
typedef struct Glob_00C4AD00 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00C4AD00;

/* code: fields at fixed offsets (func_00a73b38) */
typedef struct Glob_00C4AD30 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00C4AD30;

/* code: fields at fixed offsets (func_00a73b38) */
typedef struct Glob_00C4AD60 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00C4AD60;

/* code: fields at fixed offsets (func_00a73b38, uEffect036_vf9) */
typedef struct Glob_00C4AD90 {
    u32 u00;
    u32 u04;
    u32 u08;
    f32 f0C;
    f32 f10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    x32 x34;
    x32 x38;
    f32 f3C;
} Glob_00C4AD90;

/* code: fields at fixed offsets (func_00a73b38) */
typedef struct Glob_00C4ADD8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C4ADD8;

/* code: stride 12 from func_00a73ec8, uEffect039_vf6; 215 records to the next reference */
typedef struct Rec_00C4AE00 {
    x32 z00;
    u32 u04;
    f32 f08;
} Rec_00C4AE00;

/* code: fields at fixed offsets (uEffect040_vf6) */
typedef struct Glob_00C4B880 {
    x16 x00;
    x8 x02;
    u8 u03;
    x32 x04;
} Glob_00C4B880;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uEffect040_vf9; extent to the next reference or pointer */
typedef struct Arr_00C4B8C4 {
    u32 v;
} Arr_00C4B8C4;

/* code: fields at fixed offsets (func_00a74958) */
typedef struct Glob_00C4B8D4 {
    u32 u00;
} Glob_00C4B8D4;

/* code: fields at fixed offsets (func_001dc57c) */
typedef struct Glob_00C4B938 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
    u8 u08;
    u8 u09;
    u8 u0A;
    u8 u0B;
    u8 u0C;
    u8 u0D;
    u8 u0E;
    u8 u0F;
} Glob_00C4B938;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001da87c, func_001db8e0; extent to the next reference or pointer */
typedef struct Arr_00C4B950 {
    u32 v;
} Arr_00C4B950;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001db8e0; extent to the next reference or pointer */
typedef struct Arr_00C4B99C {
    u32 v;
} Arr_00C4B99C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001da87c, uEm017_startHorming; extent to the next reference or pointer */
typedef struct Arr_00C4BA34 {
    u32 v;
} Arr_00C4BA34;

/* code: fields at fixed offsets (func_001db8e0) */
typedef struct Glob_00C4BAE4 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C4BAE4;

/* code: fields at fixed offsets (func_001db8e0) */
typedef struct Glob_00C4BB24 {
    f32 f00;
    f32 f04;
} Glob_00C4BB24;

/* code: fields at fixed offsets (func_001db8e0) */
typedef struct Glob_00C4BB4C {
    f32 f00;
    f32 f04;
} Glob_00C4BB4C;

/* code: fields at fixed offsets (func_001dc57c) */
typedef struct Glob_00C4BB98 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    x32 x04;
    x16 x08;
    u8 u0A;
    u8 u0B;
    u8 u0C;
    u8 u0D;
    x16 x0E;
} Glob_00C4BB98;

/* code: fields at fixed offsets (func_001dc57c) */
typedef struct Glob_00C4BBAC {
    f32 f00;
    f32 f04;
} Glob_00C4BBAC;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_001da87c, func_001db8e0, func_001dca34; extent to the next reference or pointer */
typedef struct Arr_00C4BBCC {
    u32 v;
} Arr_00C4BBCC;

/* code: fields at fixed offsets (uEffect043_vf6) */
typedef struct Glob_00C4BC38 {
    x8 x00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00C4BC38;

/* code: fields at fixed offsets (uEffect047_vf9) */
typedef struct Glob_00C4BC60 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
    u8 u08;
    x8 x09;
    x16 x0A;
} Glob_00C4BC60;

/* code: fields at fixed offsets (uEffect047_vf9) */
typedef struct Glob_00C4BC78 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00C4BC78;

/* code: fields at fixed offsets (uEffect047_vf9) */
typedef struct Glob_00C4BCA8 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00C4BCA8;

/* code: fields at fixed offsets (uEffect047_vf9) */
typedef struct Glob_00C4BCD8 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00C4BCD8;

/* code: fields at fixed offsets (uEffect047_vf9) */
typedef struct Glob_00C4BD08 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00C4BD08;

/* code: indexed u16 array (stride 2) in uEffect048_update; extent to next reference */
typedef struct Arr_00C4BD54 {
    u16 v;
} Arr_00C4BD54;

/* code: stride 24 from func_001e0e84, func_00a75078, uEffect048_update; 17 records to the next reference */
typedef struct Rec_00C4BD68 {
    u16 u00;
    x16 x02;
    s16 h04;
    s16 h06;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Rec_00C4BD68;

/* code: fields at fixed offsets (func_00a75264) */
typedef struct Glob_00C4C668 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C4C668;

/* code: stride 24 from uEffect049_vf6; 8 records to the next reference */
typedef struct Rec_00C4C680 {
    u32 u00;
    u32 u04;
    u32 u08;
    x32 z0C;
    u16 u10;
    x16 x12;
    x32 z14;
} Rec_00C4C680;

/* code: stride 32 from findItemId(via pointer table), func_001e46c4(via pointer table), func_001e6414(via pointer table); 8 records to the next reference */
typedef struct Rec_00C4C768 {
    u32 u00;
    x32 z04;
    u32 u08;
    u32 u0C;
    u32 u10;
    f32 f14;
    u16 u18;
    u16 u1A;
    u16 u1C;
    x16 x1E;
} Rec_00C4C768;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4C870 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    x32 x24;
    x32 x28;
    f32 f2C;
} Glob_00C4C870;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4C8B0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C4C8B0;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4C8D0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C4C8D0;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4C8F0 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Glob_00C4C8F0;

/* periodic: 6 records of 36 bytes, columns FHHHHJJHH */
typedef struct Rec_00C4C930 {
    f32 f00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    x32 x1C;
    x32 x20;
} Rec_00C4C930;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CA10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
} Glob_00C4CA10;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CA70 {
    f32 f00;
    f32 f04;
} Glob_00C4CA70;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CA90 {
    f32 f00;
    f32 f04;
} Glob_00C4CA90;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CAB0 {
    f32 f00;
    f32 f04;
} Glob_00C4CAB0;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CAF0 {
    f32 f00;
    f32 f04;
} Glob_00C4CAF0;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CB10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    x32 x30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
} Glob_00C4CB10;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CB78 {
    f32 f00;
    f32 f04;
} Glob_00C4CB78;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CB90 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    x32 x30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
} Glob_00C4CB90;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CBF8 {
    f32 f00;
    f32 f04;
} Glob_00C4CBF8;

/* code: fields at fixed offsets (initDefaultParams_00a757b0) */
typedef struct Glob_00C4CC10 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    x32 x30;
    x32 x34;
    x32 x38;
    x32 x3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    x32 x50;
    x32 x54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    x32 x70;
    x32 x74;
    x32 x78;
    x32 x7C;
    f32 f80;
    f32 f84;
    f32 f88;
} Glob_00C4CC10;

/* code: fields at fixed offsets (func_00a75f74, uEffect054_vf9(via pointer table)) */
typedef struct Glob_00C4CDB8 {
    u8 u00;
    x8 x01;
    x16 x02;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    f32 f14;
    u16 u18;
    s16 s1A;
    s16 s1C;
    x16 x1E;
    u8 u20;
    x8 x21;
    x16 x22;
    x32 x24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00C4CDB8;

/* code: fields at fixed offsets (func_00a75f74, uEffect054_vf9(via pointer table)) */
typedef struct Glob_00C4CDF8 {
    u8 u00;
    x8 x01;
    x16 x02;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    f32 f14;
    u16 u18;
    s16 s1A;
    s16 s1C;
    x16 x1E;
    u8 u20;
    x8 x21;
    x16 x22;
    x32 x24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Glob_00C4CDF8;

/* code: fields at fixed offsets (func_00a75f74, uEffect054_vf9(via pointer table)) */
typedef struct Glob_00C4CE38 {
    u8 u00;
    x8 x01;
    x16 x02;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    f32 f14;
    u16 u18;
    s16 s1A;
    s16 s1C;
    x16 x1E;
    u8 u20;
    x8 x21;
    x16 x22;
    x32 x24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    x32 x38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
} Glob_00C4CE38;

/* code: fields at fixed offsets (func_00a75f74, uEffect054_vf9(via pointer table)) */
typedef struct Glob_00C4CE98 {
    u8 u00;
    x8 x01;
    x16 x02;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    f32 f14;
    u16 u18;
    s16 s1A;
    s16 s1C;
    x16 x1E;
    u8 u20;
    x8 x21;
    x16 x22;
    x32 x24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    x32 x38;
    x32 x3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    x32 x58;
    x32 x5C;
    x32 x60;
    x32 x64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
    x32 x78;
    x32 x7C;
    x32 x80;
    x32 x84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
} Glob_00C4CE98;

/* code: fields at fixed offsets (func_001e9bf0) */
typedef struct Glob_00C4CF54 {
    f32 f00;
    f32 f04;
} Glob_00C4CF54;

/* code: fields at fixed offsets (func_00a76320) */
typedef struct Glob_00C4CF98 {
    u32 u00;
    x32 x04;
    x32 x08;
    u32 u0C;
    x32 x10;
    x32 x14;
    u32 u18;
    x32 x1C;
    x32 x20;
    u32 u24;
    x32 x28;
    x32 x2C;
    u32 u30;
    x32 x34;
    x32 x38;
    u32 u3C;
    x32 x40;
    x32 x44;
    u32 u48;
    x32 x4C;
    x32 x50;
    u32 u54;
    x32 x58;
    x32 x5C;
    u32 u60;
} Glob_00C4CF98;

/* code: fields at fixed offsets (func_00a76608) */
typedef struct Glob_00C4D050 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    x32 x18;
    x32 x1C;
    x32 x20;
    x32 x24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Glob_00C4D050;

/* code: stride 40 from uEffect061_vf10; 2 records to the next reference */
typedef struct Rec_00C4D098 {
    f32 f00;
    f32 f04;
    f32 f08;
    x32 z0C;
    f32 f10;
    f32 f14;
    f32 f18;
    x32 z1C;
    u32 u20;
    x32 z24;
} Rec_00C4D098;

/* code: stride 48 from func_00a76914, uEffect065_vf6, uEffect065_vf9; 12 records to the next reference */
typedef struct Rec_00C4D100 {
    u32 u00;
    u32 u04;
    u32 u08;
    f32 f0C;
    f32 f10;
    u32 u14;
    u32 u18;
    f32 f1C;
    u32 u20;
    s32 i24;
    f32 f28;
    x32 z2C;
} Rec_00C4D100;

/* code: fields at fixed offsets (func_00a76d00) */
typedef struct Glob_00C4D358 {
    u32 u00;
    x32 x04;
    x32 x08;
    u32 u0C;
    x32 x10;
    x32 x14;
    u32 u18;
    x32 x1C;
    x32 x20;
    u32 u24;
    x32 x28;
    x32 x2C;
    u32 u30;
    x32 x34;
    x32 x38;
    u32 u3C;
    x32 x40;
    x32 x44;
    u32 u48;
} Glob_00C4D358;

/* code: fields at fixed offsets (func_00a86994) */
typedef struct Glob_00C4D3DC {
    u32 u00;
} Glob_00C4D3DC;

/* periodic: 8 records of 16 bytes, columns FFFI */
typedef struct Rec_00C4D428 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C4D428;

/* code: fields at fixed offsets (func_00696f4c) */
typedef struct Glob_00C4D4C0 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C4D4C0;

/* code: fields at fixed offsets (func_00696f4c) */
typedef struct Glob_00C4D4CC {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C4D4CC;

/* code: fields at fixed offsets (func_00698408) */
typedef struct Glob_00C4D4D8 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C4D4D8;

/* code: fields at fixed offsets (func_00698408) */
typedef struct Glob_00C4D4E4 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C4D4E4;

/* code: fields at fixed offsets (func_00698408) */
typedef struct Glob_00C4D4F0 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C4D4F0;

/* code: fields at fixed offsets (updateState_006986b8) */
typedef struct Glob_00C4D4FC {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C4D4FC;

/* code: fields at fixed offsets (updateState_006986b8) */
typedef struct Glob_00C4D508 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C4D508;

/* code: fields at fixed offsets (updateState_006986b8) */
typedef struct Glob_00C4D514 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C4D514;

/* periodic: 8 records of 8 bytes, columns JI */
typedef struct Rec_00C4D6A4 {
    s16 h00;
    s16 h02;
    s32 i04;
} Rec_00C4D6A4;

/* periodic: 4 records of 16 bytes, columns FFHI */
typedef struct Rec_00C4F038 {
    f32 f00;
    f32 f04;
    x32 x08;
    s32 i0C;
} Rec_00C4F038;

/* periodic: 6 records of 16 bytes, columns HIFF */
typedef struct Rec_00C4F220 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C4F220;

/* periodic: 6 records of 16 bytes, columns FFFI */
typedef struct Rec_00C4F498 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C4F498;

/* periodic: 7 records of 16 bytes, columns FFFI */
typedef struct Rec_00C4F5C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C4F5C8;

/* code: fields at fixed offsets (func_006a1e80) */
typedef struct Glob_00C4FBD8 {
    f32 f00;
    f32 f04;
} Glob_00C4FBD8;

/* code: fields at fixed offsets (uEm003_updateColorPalette) */
typedef struct Glob_00C502F0 {
    f32 f00;
    f32 f04;
} Glob_00C502F0;

/* code: fields at fixed offsets (func_006a1e80) */
typedef struct Glob_00C50320 {
    f32 f00;
    f32 f04;
} Glob_00C50320;

/* code: fields at fixed offsets (func_0069c7a0, func_0069dc44) */
typedef struct Glob_00C50348 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00C50348;

/* code: fields at fixed offsets (func_006ab314) */
typedef struct Glob_00C50A38 {
    s16 s00;
    x16 x02;
} Glob_00C50A38;

/* code: fields at fixed offsets (func_00a58ac4) */
typedef struct Glob_00C5145C {
    u32 u00;
} Glob_00C5145C;

/* periodic: 9 records of 8 bytes, columns HI */
typedef struct Rec_00C51764 {
    x32 x00;
    s32 i04;
} Rec_00C51764;

/* code: fields at fixed offsets (func_006bc65c) */
typedef struct Glob_00C517F0 {
    f32 f00;
    u32 u04;
    f32 f08;
    u32 u0C;
    f32 f10;
    u32 u14;
} Glob_00C517F0;

/* code: fields at fixed offsets (func_006bc65c) */
typedef struct Glob_00C51808 {
    f32 f00;
    u32 u04;
    f32 f08;
    u32 u0C;
    f32 f10;
    u32 u14;
} Glob_00C51808;

/* code: fields at fixed offsets (func_006bc9d4) */
typedef struct Glob_00C51820 {
    f32 f00;
    u32 u04;
    f32 f08;
    u32 u0C;
    f32 f10;
    u32 u14;
    f32 f18;
    u32 u1C;
} Glob_00C51820;

/* code: fields at fixed offsets (func_006bc9d4) */
typedef struct Glob_00C51840 {
    f32 f00;
    u32 u04;
    f32 f08;
    u32 u0C;
    f32 f10;
    u32 u14;
    f32 f18;
    u32 u1C;
} Glob_00C51840;

/* code: stride 8 from func_006b1f08, func_00a58ac4; 15 records to the next reference */
typedef struct Rec_00C51860 {
    f32 f00;
    f32 f04;
} Rec_00C51860;

/* code: fields at fixed offsets (uEm008_vf53) */
typedef struct Glob_00C52ED8 {
    u32 u00;
    u8 u04;
    x8 x05;
    x16 x06;
} Glob_00C52ED8;

/* periodic: 31 records of 16 bytes, columns FFHI */
typedef struct Rec_00C53B50 {
    f32 f00;
    f32 f04;
    x32 x08;
    s32 i0C;
} Rec_00C53B50;

/* periodic: 8 records of 16 bytes, columns FIFF */
typedef struct Rec_00C53DE0 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C53DE0;

/* periodic: 10 records of 12 bytes, columns HHI */
typedef struct Rec_00C53F3C {
    x32 x00;
    x32 x04;
    s32 i08;
} Rec_00C53F3C;

/* code: fields at fixed offsets (initColorTable_00a59078) */
typedef struct Glob_00C547E4 {
    u32 u00;
} Glob_00C547E4;

/* code: fields at fixed offsets (createGlobalInstance) */
typedef struct Glob_00C550DC {
    u32 u00;
} Glob_00C550DC;

/* periodic: 8 records of 8 bytes, columns IH */
typedef struct Rec_00C55290 {
    s32 i00;
    x32 x04;
} Rec_00C55290;

/* periodic: 9 records of 8 bytes, columns IH */
typedef struct Rec_00C55BE0 {
    s32 i00;
    x32 x04;
} Rec_00C55BE0;

/* periodic: 8 records of 8 bytes, columns IH */
typedef struct Rec_00C55C98 {
    s32 i00;
    x32 x04;
} Rec_00C55C98;

/* periodic: 8 records of 8 bytes, columns IH */
typedef struct Rec_00C58928 {
    s32 i00;
    x32 x04;
} Rec_00C58928;

/* code: fields at fixed offsets (func_00741e68) */
typedef struct Glob_00C59888 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C59888;

/* code: fields at fixed offsets (func_00741e68) */
typedef struct Glob_00C59894 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C59894;

/* code: fields at fixed offsets (func_00741e68) */
typedef struct Glob_00C598A0 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C598A0;

/* periodic: 9 records of 8 bytes, columns IH */
typedef struct Rec_00C59904 {
    s32 i00;
    x32 x04;
} Rec_00C59904;

/* periodic: 8 records of 8 bytes, columns IH */
typedef struct Rec_00C59A24 {
    s32 i00;
    x32 x04;
} Rec_00C59A24;

/* periodic: 9 records of 8 bytes, columns IH */
typedef struct Rec_00C59A64 {
    s32 i00;
    x32 x04;
} Rec_00C59A64;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uEm019_vf55; extent to the next reference or pointer */
typedef struct Arr_00C59D80 {
    u32 v;
} Arr_00C59D80;

/* code: fields at fixed offsets (uEm019_vf55) */
typedef struct Glob_00C59DC0 {
    u32 u00;
} Glob_00C59DC0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uEm019_vf55; extent to the next reference or pointer */
typedef struct Arr_00C59DE0 {
    u32 v;
} Arr_00C59DE0;

/* periodic: 17 records of 16 bytes, columns FFFI */
typedef struct Rec_00C59EBC {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C59EBC;

/* periodic: 41 records of 16 bytes, columns FFHI */
typedef struct Rec_00C59FDC {
    f32 f00;
    f32 f04;
    x32 x08;
    s32 i0C;
} Rec_00C59FDC;

/* periodic: 35 records of 16 bytes, columns FIFF */
typedef struct Rec_00C5A274 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C5A274;

/* periodic: 8 records of 8 bytes, columns IH */
typedef struct Rec_00C5A854 {
    s32 i00;
    x32 x04;
} Rec_00C5A854;

/* periodic: 10 records of 8 bytes, columns IH */
typedef struct Rec_00C5A9A4 {
    s32 i00;
    x32 x04;
} Rec_00C5A9A4;

/* periodic: 9 records of 8 bytes, columns IH */
typedef struct Rec_00C5A9F4 {
    s32 i00;
    x32 x04;
} Rec_00C5A9F4;

/* code: fields at fixed offsets (func_00a59a6c) */
typedef struct Glob_00C5AEEC {
    u32 u00;
} Glob_00C5AEEC;

/* code: fields at fixed offsets (func_0074c108, func_0074c318) */
typedef struct Glob_00C5AF68 {
    f32 f00;
    f32 f04;
} Glob_00C5AF68;

/* code: fields at fixed offsets (func_0074c108, func_0074c318) */
typedef struct Glob_00C5AF90 {
    f32 f00;
    f32 f04;
} Glob_00C5AF90;

/* periodic: 4 records of 12 bytes, columns IFZ */
typedef struct Rec_00C5B178 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C5B178;

/* code: fields at fixed offsets (func_00a59b04) */
typedef struct Glob_00C5B1B0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Glob_00C5B1B0;

/* code: fields at fixed offsets (func_00a59b04) */
typedef struct Glob_00C5B1E8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
} Glob_00C5B1E8;

/* code: fields at fixed offsets (updateState_007567cc) */
typedef struct Glob_00C5C200 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C5C200;

/* code: fields at fixed offsets (updateState_007567cc) */
typedef struct Glob_00C5C20C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C5C20C;

/* code: fields at fixed offsets (updateState_007567cc) */
typedef struct Glob_00C5C218 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C5C218;

/* code: fields at fixed offsets (updateState_007567cc) */
typedef struct Glob_00C5C224 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C5C224;

/* code: fields at fixed offsets (updateState_007567cc) */
typedef struct Glob_00C5C230 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C5C230;

/* code: fields at fixed offsets (updateState_007567cc) */
typedef struct Glob_00C5C23C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C5C23C;

/* periodic: 5 records of 16 bytes, columns FFHI */
typedef struct Rec_00C5CE0C {
    f32 f00;
    f32 f04;
    x32 x08;
    s32 i0C;
} Rec_00C5CE0C;

/* periodic: 7 records of 16 bytes, columns FIFF */
typedef struct Rec_00C5D0B4 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C5D0B4;

/* periodic: 26 records of 8 bytes, columns FI */
typedef struct Rec_00C5D194 {
    f32 f00;
    s32 i04;
} Rec_00C5D194;

/* periodic: 13 records of 16 bytes, columns FIFF */
typedef struct Rec_00C5D264 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C5D264;

/* periodic: 26 records of 8 bytes, columns FI */
typedef struct Rec_00C5D334 {
    f32 f00;
    s32 i04;
} Rec_00C5D334;

/* periodic: 4 records of 8 bytes, columns FI */
typedef struct Rec_00C5D424 {
    f32 f00;
    s32 i04;
} Rec_00C5D424;

/* code: fields at fixed offsets (func_00a59df8) */
typedef struct Glob_00C5D484 {
    u32 u00;
} Glob_00C5D484;

/* periodic: 10 records of 8 bytes, columns HI */
typedef struct Rec_00C5DA94 {
    x32 x00;
    s32 i04;
} Rec_00C5DA94;

/* periodic: 8 records of 8 bytes, columns HI */
typedef struct Rec_00C5DB0C {
    x32 x00;
    s32 i04;
} Rec_00C5DB0C;

/* periodic: 70 records of 44 bytes, columns JJJIFFFFFFF */
typedef struct Rec_00C5E994 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
} Rec_00C5E994;

/* periodic: 21 records of 88 bytes, columns JJIIFFFFFFFJJJIFFFFFFF */
typedef struct Rec_00C5F59C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    s32 i08;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s32 i38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
} Rec_00C5F59C;

/* code: fields at fixed offsets (func_0076b358) */
typedef struct Glob_00C5FF50 {
    f32 f00;
    f32 f04;
    u32 u08;
} Glob_00C5FF50;

/* code: fields at fixed offsets (func_00a5af74) */
typedef struct Glob_00C6023C {
    u32 u00;
} Glob_00C6023C;

/* code: fields at fixed offsets (func_00a5b268) */
typedef struct Glob_00C61544 {
    u32 u00;
} Glob_00C61544;

/* code: fields at fixed offsets (func_00799634) */
typedef struct Glob_00C62800 {
    u32 u00;
} Glob_00C62800;

/* code: fields at fixed offsets (func_00a5b39c) */
typedef struct Glob_00C6280C {
    u32 u00;
} Glob_00C6280C;

/* periodic: 8 records of 8 bytes, columns HI */
typedef struct Rec_00C62C0C {
    x32 x00;
    s32 i04;
} Rec_00C62C0C;

/* periodic: 10 records of 8 bytes, columns HI */
typedef struct Rec_00C62CCC {
    x32 x00;
    s32 i04;
} Rec_00C62CCC;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C62FA0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C62FA0;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63000 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63000;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63060 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63060;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C630C0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C630C0;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63120 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63120;

/* periodic: 7 records of 12 bytes, columns ZIF */
typedef struct Rec_00C63188 {
    x32 z00;
    s32 i04;
    f32 f08;
} Rec_00C63188;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C631E0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C631E0;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63240 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63240;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C632A0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C632A0;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63300 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63300;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63360 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63360;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C633C0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C633C0;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63420 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63420;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C634E0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C634E0;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63540 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63540;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C635A0 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C635A0;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63600 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63600;

/* periodic: 8 records of 12 bytes, columns IFZ */
typedef struct Rec_00C63660 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C63660;

/* code: stride 8 from func_0079a8ac, spawnEffect_0079ba30; 6 records to the next reference */
typedef struct Rec_00C636C0 {
    u8 u00;
    x8 x01;
    x16 x02;
    u32 u04;
} Rec_00C636C0;

/* periodic: 5 records of 8 bytes, columns IP */
typedef struct Rec_00C63B8C {
    s32 i00;
    ptr p04;
} Rec_00C63B8C;

/* periodic: 4 records of 8 bytes, columns IP */
typedef struct Rec_00C63BEC {
    s32 i00;
    ptr p04;
} Rec_00C63BEC;

/* code: fields at fixed offsets (uEm066_updateHomingRate) */
typedef struct Glob_00C63E58 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C63E58;

/* code: fields at fixed offsets (uEm066_updateHomingRate) */
typedef struct Glob_00C63E64 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C63E64;

/* periodic: 7 records of 16 bytes, columns FIFF */
typedef struct Rec_00C64058 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C64058;

/* code: fields at fixed offsets (func_00a5c244) */
typedef struct Glob_00C642DC {
    u32 u00;
} Glob_00C642DC;

/* code: fields at fixed offsets (func_007a4a34, func_007b00b0, func_007b7bec) */
typedef struct Glob_00C64318 {
    u8 u00;
    x8 x01;
    x16 x02;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
} Glob_00C64318;

/* code: stride 4 from func_007a72f8; 4 records to the next reference */
typedef struct Rec_00C64404 {
    u16 u00;
    s16 s02;
} Rec_00C64404;

/* code: fields at fixed offsets (uEm041_initHoming) */
typedef struct Glob_00C64588 {
    u32 u00;
} Glob_00C64588;

/* code: fields at fixed offsets (uEm041_initHoming) */
typedef struct Glob_00C64598 {
    u32 u00;
} Glob_00C64598;

/* code: fields at fixed offsets (uEm041_initHoming) */
typedef struct Glob_00C645A8 {
    u32 u00;
} Glob_00C645A8;

/* code: fields at fixed offsets (uEm041_initHoming) */
typedef struct Glob_00C645B8 {
    f32 f00;
} Glob_00C645B8;

/* periodic: 18 records of 16 bytes, columns FIFF */
typedef struct Rec_00C64BB8 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C64BB8;

/* periodic: 18 records of 16 bytes, columns FIFF */
typedef struct Rec_00C64CD8 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C64CD8;

/* periodic: 17 records of 16 bytes, columns HIFF */
typedef struct Rec_00C64DF8 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C64DF8;

/* periodic: 22 records of 16 bytes, columns FIFF */
typedef struct Rec_00C64F18 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C64F18;

/* periodic: 22 records of 16 bytes, columns FIFF */
typedef struct Rec_00C65078 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C65078;

/* periodic: 16 records of 16 bytes, columns FIFF */
typedef struct Rec_00C651D8 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C651D8;

/* periodic: 16 records of 16 bytes, columns FIFF */
typedef struct Rec_00C65338 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C65338;

/* periodic: 37 records of 16 bytes, columns FFFI */
typedef struct Rec_00C65440 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C65440;

/* periodic: 24 records of 16 bytes, columns FIFF */
typedef struct Rec_00C65698 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C65698;

/* periodic: 27 records of 16 bytes, columns FFFI */
typedef struct Rec_00C65820 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C65820;

/* periodic: 27 records of 16 bytes, columns FFFI */
typedef struct Rec_00C65AA0 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C65AA0;

/* periodic: 23 records of 16 bytes, columns FIFF */
typedef struct Rec_00C65FE8 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C65FE8;

/* periodic: 18 records of 16 bytes, columns FFFI */
typedef struct Rec_00C66240 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C66240;

/* periodic: 56 records of 16 bytes, columns FIFF */
typedef struct Rec_00C664D8 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C664D8;

/* periodic: 45 records of 16 bytes, columns FIFF */
typedef struct Rec_00C66858 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C66858;

/* periodic: 24 records of 16 bytes, columns FIFF */
typedef struct Rec_00C66BD8 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C66BD8;

/* periodic: 31 records of 16 bytes, columns FIFF */
typedef struct Rec_00C67248 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C67248;

/* periodic: 17 records of 16 bytes, columns FFFI */
typedef struct Rec_00C67440 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C67440;

/* periodic: 8 records of 16 bytes, columns FFFI */
typedef struct Rec_00C67810 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C67810;

/* periodic: 8 records of 16 bytes, columns FFHI */
typedef struct Rec_00C67980 {
    f32 f00;
    f32 f04;
    x32 x08;
    s32 i0C;
} Rec_00C67980;

/* periodic: 8 records of 16 bytes, columns FFFI */
typedef struct Rec_00C67A20 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C67A20;

/* periodic: 4 records of 8 bytes, columns FI */
typedef struct Rec_00C67AB8 {
    f32 f00;
    s32 i04;
} Rec_00C67AB8;

/* periodic: 20 records of 16 bytes, columns FIFF */
typedef struct Rec_00C67AD8 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C67AD8;

/* periodic: 20 records of 16 bytes, columns FIFF */
typedef struct Rec_00C67C18 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C67C18;

/* periodic: 19 records of 16 bytes, columns FIFF */
typedef struct Rec_00C67D58 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C67D58;

/* periodic: 21 records of 16 bytes, columns FIFF */
typedef struct Rec_00C68838 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C68838;

/* periodic: 18 records of 16 bytes, columns HIFF */
typedef struct Rec_00C693F8 {
    x32 x00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C693F8;

/* periodic: 17 records of 16 bytes, columns FFFI */
typedef struct Rec_00C69AF8 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C69AF8;

/* periodic: 16 records of 16 bytes, columns FFFI */
typedef struct Rec_00C69C38 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C69C38;

/* code: fields at fixed offsets (func_007ccadc) */
typedef struct Glob_00C69D50 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C69D50;

/* code: fields at fixed offsets (func_007ccadc) */
typedef struct Glob_00C69D5C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C69D5C;

/* code: fields at fixed offsets (func_007ccadc) */
typedef struct Glob_00C69D68 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C69D68;

/* code: fields at fixed offsets (updateDemoSequence_007cb5bc) */
typedef struct Glob_00C69D98 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C69D98;

/* code: fields at fixed offsets (updateDemoSequence_007cb5bc) */
typedef struct Glob_00C69DA4 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C69DA4;

/* code: fields at fixed offsets (updateDemoSequence_007cb5bc) */
typedef struct Glob_00C69DB0 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C69DB0;

/* code: fields at fixed offsets (func_007ce24c) */
typedef struct Glob_00C69DBC {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C69DBC;

/* periodic: 38 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6A214 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6A214;

/* periodic: 21 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6A47C {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6A47C;

/* periodic: 14 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6A5D4 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6A5D4;

/* periodic: 13 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6AEE4 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6AEE4;

/* periodic: 32 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6B004 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6B004;

/* periodic: 24 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6B214 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6B214;

/* periodic: 20 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6B77C {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6B77C;

/* periodic: 7 records of 16 bytes, columns IFFF */
typedef struct Rec_00C6B8C0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Rec_00C6B8C0;

/* periodic: 44 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6C4BC {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6C4BC;

/* code: fields at fixed offsets (func_007d06ac) */
typedef struct Glob_00C6C790 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C790;

/* code: fields at fixed offsets (func_007d06ac) */
typedef struct Glob_00C6C79C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C79C;

/* code: fields at fixed offsets (func_007d06ac) */
typedef struct Glob_00C6C7A8 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C7A8;

/* code: fields at fixed offsets (func_007d36dc) */
typedef struct Glob_00C6C7B4 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C7B4;

/* code: fields at fixed offsets (func_007d36dc) */
typedef struct Glob_00C6C7C0 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C7C0;

/* code: fields at fixed offsets (func_007d36dc) */
typedef struct Glob_00C6C7CC {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C7CC;

/* code: fields at fixed offsets (func_007d3850) */
typedef struct Glob_00C6C7D8 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C7D8;

/* code: fields at fixed offsets (func_007d3850) */
typedef struct Glob_00C6C7E4 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C7E4;

/* code: fields at fixed offsets (func_007d3850) */
typedef struct Glob_00C6C7F0 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C7F0;

/* code: fields at fixed offsets (func_007d03bc) */
typedef struct Glob_00C6C7FC {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C7FC;

/* code: fields at fixed offsets (func_007d03bc) */
typedef struct Glob_00C6C808 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C808;

/* code: fields at fixed offsets (func_007d03bc) */
typedef struct Glob_00C6C814 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C814;

/* code: fields at fixed offsets (func_007d34a4, uEm066_updateDying, updateState_007d43a0) */
typedef struct Glob_00C6C820 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C820;

/* code: fields at fixed offsets (func_007d34a4, uEm066_updateDying, updateState_007d43a0) */
typedef struct Glob_00C6C82C {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C82C;

/* code: fields at fixed offsets (func_007d34a4, uEm066_updateDying, updateState_007d43a0) */
typedef struct Glob_00C6C838 {
    u32 u00;
    u32 u04;
    u32 u08;
} Glob_00C6C838;

/* periodic: 16 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6CA94 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6CA94;

/* periodic: 29 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6CE44 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6CE44;

/* periodic: 34 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6D014 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6D014;

/* periodic: 26 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6D444 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6D444;

/* periodic: 14 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6D60C {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6D60C;

/* periodic: 23 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6D9EC {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6D9EC;

/* periodic: 12 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6DDFC {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6DDFC;

/* periodic: 20 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6DEC4 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6DEC4;

/* periodic: 6 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6E0AC {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6E0AC;

/* periodic: 14 records of 16 bytes, columns FFFI */
typedef struct Rec_00C6E16C {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C6E16C;

/* periodic: 20 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6E254 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6E254;

/* periodic: 13 records of 16 bytes, columns FIFF */
typedef struct Rec_00C6E394 {
    f32 f00;
    s32 i04;
    f32 f08;
    f32 f0C;
} Rec_00C6E394;

/* code: fields at fixed offsets (func_007e227c) */
typedef struct Glob_00C6ED70 {
    f32 f00;
    f32 f04;
} Glob_00C6ED70;

/* code: fields at fixed offsets (func_007e7ffc) */
typedef struct Glob_00C6EDA8 {
    f32 f00;
    f32 f04;
} Glob_00C6EDA8;

/* code: fields at fixed offsets (func_007e7ffc) */
typedef struct Glob_00C6EDC0 {
    f32 f00;
    f32 f04;
} Glob_00C6EDC0;

/* code: fields at fixed offsets (func_007e7ffc) */
typedef struct Glob_00C6EDD8 {
    f32 f00;
    f32 f04;
} Glob_00C6EDD8;

/* code: fields at fixed offsets (func_007e7ffc) */
typedef struct Glob_00C6EDF0 {
    f32 f00;
    f32 f04;
} Glob_00C6EDF0;

/* code: fields at fixed offsets (func_007e7ffc) */
typedef struct Glob_00C6EE10 {
    f32 f00;
    f32 f04;
} Glob_00C6EE10;

/* code: fields at fixed offsets (initDefaultParams_00a5cab0) */
typedef struct Glob_00C6F288 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C6F288;

/* code: fields at fixed offsets (initDefaultParams_00a5cab0) */
typedef struct Glob_00C6F2B8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C6F2B8;

/* code: fields at fixed offsets (initDefaultParams_00a5cab0) */
typedef struct Glob_00C6F2E8 {
    f32 f00;
    x32 x04;
    x32 x08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C6F2E8;

/* code: fields at fixed offsets (initDefaultParams_00a5cab0) */
typedef struct Glob_00C6F320 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
} Glob_00C6F320;

/* periodic: 4 records of 12 bytes, columns IFZ */
typedef struct Rec_00C6F340 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C6F340;

/* periodic: 4 records of 12 bytes, columns IFZ */
typedef struct Rec_00C6F370 {
    s32 i00;
    f32 f04;
    x32 z08;
} Rec_00C6F370;

/* code: fields at fixed offsets (initDefaultParams_00a5cab0) */
typedef struct Glob_00C6F3A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C6F3A8;

/* periodic: 5 records of 8 bytes, columns JF */
typedef struct Rec_00C70348 {
    s16 h00;
    s16 h02;
    f32 f04;
} Rec_00C70348;

/* code: fields at fixed offsets (uEm066_updateAreaMove, uEnemy_updateAppearSequence) */
typedef struct Glob_00C70370 {
    f32 f00;
} Glob_00C70370;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_007f456c; extent to the next reference or pointer */
typedef struct Arr_00C703B4 {
    f32 v;
} Arr_00C703B4;

/* code: fields at fixed offsets (calcPartsRotationMatrix, func_008034ec, func_00808510) */
typedef struct Glob_00C70A10 {
    x8 x00;
    u8 u01;
    x16 x02;
    s32 i04;
} Glob_00C70A10;

/* code: fields at fixed offsets (calcPartsRotationMatrix, func_008034ec, func_00808510) */
typedef struct Glob_00C70A2C {
    u32 u00;
    u32 u04;
    s32 i08;
    u32 u0C;
    u32 u10;
    u32 u14;
    u32 u18;
    u32 u1C;
    u32 u20;
    x32 x24;
    x32 x28;
    s32 i2C;
    s32 i30;
    s32 i34;
    x32 x38;
    x32 x3C;
    s32 i40;
    u32 u44;
    x32 x48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
} Glob_00C70A2C;

/* code: fields at fixed offsets (calcPartsRotationMatrix) */
typedef struct Glob_00C70EE0 {
    u32 u00;
} Glob_00C70EE0;

/* code: fields at fixed offsets (func_00815dec, func_00816ed8, func_0081725c) */
typedef struct Glob_00C714FC {
    x16 x00;
    u8 u02;
    u8 u03;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    u32 u38;
    f32 f3C;
    f32 f40;
    f32 f44;
} Glob_00C714FC;

/* code: stride 32 from func_00816700, func_00a5d068; 3 records to the next reference */
typedef struct Rec_00C71550 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    f32 f14;
    f32 f18;
    x32 x1C;
} Rec_00C71550;

/* code: stride 32 from func_00a5d068, uEm025_spawnEffect; 4 records to the next reference */
typedef struct Rec_00C71670 {
    f32 f00;
    x32 z04;
    f32 f08;
    f32 f0C;
    u32 u10;
    f32 f14;
    f32 f18;
    x32 z1C;
} Rec_00C71670;

/* code: fields at fixed offsets (initTable) */
typedef struct Glob_00C722D0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    x32 x10;
    x32 x14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    x32 x28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    x32 x70;
    x32 x74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    x32 x88;
    x32 x8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    x32 xA0;
    x32 xA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    x32 xB8;
    x32 xBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    x32 xD0;
    x32 xD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    x32 xE8;
    x32 xEC;
    f32 fF0;
    x32 xF4;
    x32 xF8;
    f32 fFC;
    x32 x100;
    x32 x104;
    f32 f108;
    f32 f10C;
    f32 f110;
    f32 f114;
    x32 x118;
    x32 x11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    x32 x130;
    x32 x134;
    f32 f138;
    f32 f13C;
    f32 f140;
    f32 f144;
    x32 x148;
    x32 x14C;
    f32 f150;
    f32 f154;
    f32 f158;
    f32 f15C;
    x32 x160;
    x32 x164;
    f32 f168;
    f32 f16C;
    f32 f170;
    f32 f174;
    x32 x178;
    x32 x17C;
    f32 f180;
    f32 f184;
    f32 f188;
    f32 f18C;
    x32 x190;
    x32 x194;
    f32 f198;
    f32 f19C;
    f32 f1A0;
    f32 f1A4;
    x32 x1A8;
    x32 x1AC;
    f32 f1B0;
    f32 f1B4;
    f32 f1B8;
    f32 f1BC;
    x32 x1C0;
    x32 x1C4;
    f32 f1C8;
    f32 f1CC;
    f32 f1D0;
    f32 f1D4;
} Glob_00C722D0;

/* code: fields at fixed offsets (func_00a5d3d0) */
typedef struct Glob_00C724CC {
    u32 u00;
} Glob_00C724CC;

/* code: fields at fixed offsets (func_00829a50, func_0083c70c, func_0084fda8) */
typedef struct Glob_00C727B8 {
    s16 s00;
    s16 s02;
} Glob_00C727B8;

/* code: fields at fixed offsets (func_0082a8d4) */
typedef struct Glob_00C727C4 {
    u32 u00;
    u32 u04;
} Glob_00C727C4;

/* code: fields at fixed offsets (func_009ae408, func_009ba1b8) */
typedef struct Glob_00C72958 {
    u8 u00;
    x8 x01;
    x16 x02;
    f32 f04;
} Glob_00C72958;

/* code: fields at fixed offsets (func_009b06e8, func_00a8f2e4) */
typedef struct Glob_00C72978 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
} Glob_00C72978;

/* code: indexed u16 array (stride 2) in func_009072c4, func_00917c4c; extent to next reference */
typedef struct Arr_00C72A08 {
    u16 v;
} Arr_00C72A08;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C72CD0 {
    f32 f00;
    f32 f04;
} Glob_00C72CD0;

/* code: stride 16 from func_0023cd08; 10 records to the next reference */
typedef struct Rec_00C72DC8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Rec_00C72DC8;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C72E68 {
    f32 f00;
    u32 u04;
    u32 u08;
} Glob_00C72E68;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C72EB0 {
    f32 f00;
    f32 f04;
} Glob_00C72EB0;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C72EE0 {
    f32 f00;
    f32 f04;
} Glob_00C72EE0;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C72F10 {
    f32 f00;
    f32 f04;
} Glob_00C72F10;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C72F40 {
    f32 f00;
    f32 f04;
} Glob_00C72F40;

/* code: stride 16 from func_0023cd08; 4 records to the next reference */
typedef struct Rec_00C72FC4 {
    f32 f00;
    x32 x04;
    f32 f08;
    f32 f0C;
} Rec_00C72FC4;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73004 {
    f32 f00;
    f32 f04;
} Glob_00C73004;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73024 {
    f32 f00;
    f32 f04;
} Glob_00C73024;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73044 {
    f32 f00;
    f32 f04;
} Glob_00C73044;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_0023cd08; extent to the next reference or pointer */
typedef struct Arr_00C73064 {
    f32 v;
} Arr_00C73064;

/* code: stride 16 from func_0023cd08; 4 records to the next reference */
typedef struct Rec_00C730F0 {
    f32 f00;
    x32 x04;
    f32 f08;
    f32 f0C;
} Rec_00C730F0;

/* code: stride 16 from func_0023cd08; 6 records to the next reference */
typedef struct Rec_00C731A8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Rec_00C731A8;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73208 {
    f32 f00;
    f32 f04;
} Glob_00C73208;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73228 {
    f32 f00;
    f32 f04;
} Glob_00C73228;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73248 {
    f32 f00;
    f32 f04;
} Glob_00C73248;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73268 {
    f32 f00;
    f32 f04;
} Glob_00C73268;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73288 {
    f32 f00;
    f32 f04;
} Glob_00C73288;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C732A8 {
    f32 f00;
    f32 f04;
} Glob_00C732A8;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C732C8 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C732C8;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C732F8 {
    f32 f00;
    f32 f04;
} Glob_00C732F8;

/* code: stride 16 from func_0023cd08; 4 records to the next reference */
typedef struct Rec_00C73360 {
    f32 f00;
    x32 x04;
    f32 f08;
    f32 f0C;
} Rec_00C73360;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_0023cd08; extent to the next reference or pointer */
typedef struct Arr_00C7342C {
    f32 v;
} Arr_00C7342C;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73518 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C73518;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C7353C {
    f32 f00;
    f32 f04;
} Glob_00C7353C;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73554 {
    f32 f00;
    f32 f04;
} Glob_00C73554;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C7356C {
    f32 f00;
    f32 f04;
} Glob_00C7356C;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_0023cd08; extent to the next reference or pointer */
typedef struct Arr_00C73584 {
    f32 v;
} Arr_00C73584;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C736E8 {
    f32 f00;
    f32 f04;
} Glob_00C736E8;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73708 {
    f32 f00;
    f32 f04;
} Glob_00C73708;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73728 {
    f32 f00;
    f32 f04;
} Glob_00C73728;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73748 {
    f32 f00;
    f32 f04;
} Glob_00C73748;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C73768 {
    f32 f00;
    u32 u04;
    u32 u08;
} Glob_00C73768;

/* code: fields at fixed offsets (func_0023cd08) */
typedef struct Glob_00C7394C {
    f32 f00;
    f32 f04;
} Glob_00C7394C;

/* code: stride 72 from func_0023e978, initDefaultParams_00a93de0; 8 records to the next reference */
typedef struct Rec_00C73EB0 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    x32 z1C;
    x32 z20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    x32 z38;
    x32 z3C;
    x32 z40;
    f32 f44;
} Rec_00C73EB0;

/* code: fields at fixed offsets (func_0024afcc, func_00a9d850) */
typedef struct Glob_00C74158 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    x32 x54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    x32 x68;
    x32 x6C;
    x32 x70;
    f32 f74;
    f32 f78;
    x32 x7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    x32 xA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    x32 xBC;
    x32 xC0;
    f32 fC4;
} Glob_00C74158;

/* code: fields at fixed offsets (func_0024afcc, func_00a9d850) */
typedef struct Glob_00C74234 {
    f32 f00;
    f32 f04;
    x32 x08;
    x32 x0C;
    f32 f10;
    f32 f14;
    x32 x18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    x32 x40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    x32 x58;
    x32 x5C;
    f32 f60;
    f32 f64;
    x32 x68;
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    x32 x7C;
    x32 x80;
    x32 x84;
    f32 f88;
} Glob_00C74234;

/* code: fields at fixed offsets (func_0024afcc, func_00a9d850) */
typedef struct Glob_00C742C0 {
    f32 f00;
    x32 x04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    x32 x2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    x32 x40;
    x32 x44;
    f32 f48;
    f32 f4C;
    f32 f50;
    x32 x54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    x32 x7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    x32 xA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    x32 xB8;
    x32 xBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    x32 xCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    f32 fEC;
    f32 fF0;
    x32 xF4;
    f32 fF8;
    f32 fFC;
    f32 f100;
    f32 f104;
    x32 x108;
    x32 x10C;
    f32 f110;
    f32 f114;
    f32 f118;
    x32 x11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    f32 f13C;
    f32 f140;
    x32 x144;
    x32 x148;
    x32 x14C;
    f32 f150;
    f32 f154;
    f32 f158;
    f32 f15C;
    f32 f160;
    f32 f164;
} Glob_00C742C0;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C744A0 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C744A0;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C74630 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C74630;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C747C0 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C747C0;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C74950 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C74950;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C74B58 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C74B58;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C74CC0 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C74CC0;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C74E00 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C74E00;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C74F18 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C74F18;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C75058 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C75058;

/* code: fields at fixed offsets (func_0024afcc) */
typedef struct Glob_00C751C0 {
    f32 f00;
    x32 x04;
    u32 u08;
    u32 u0C;
    u32 u10;
    x32 x14;
    u32 u18;
    u32 u1C;
    u32 u20;
} Glob_00C751C0;

/* code: fields at fixed offsets (func_0024b1a0) */
typedef struct Glob_00C75308 {
    f32 f00;
    f32 f04;
} Glob_00C75308;

/* code: fields at fixed offsets (func_002472e4) */
typedef struct Glob_00C75438 {
    f32 f00;
    f32 f04;
} Glob_00C75438;

/* code: fields at fixed offsets (func_002472e4) */
typedef struct Glob_00C75450 {
    f32 f00;
    f32 f04;
} Glob_00C75450;

/* code: fields at fixed offsets (func_002472e4) */
typedef struct Glob_00C75468 {
    f32 f00;
    f32 f04;
} Glob_00C75468;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75488 {
    f32 f00;
    f32 f04;
} Glob_00C75488;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C754B0 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C754B0;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75528 {
    f32 f00;
    f32 f04;
} Glob_00C75528;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75560 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75560;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C755A8 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C755A8;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C755F0 {
    f32 f00;
    f32 f04;
} Glob_00C755F0;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75630 {
    f32 f00;
    f32 f04;
} Glob_00C75630;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75670 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75670;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C756B8 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C756B8;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75700 {
    f32 f00;
    f32 f04;
} Glob_00C75700;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75740 {
    f32 f00;
    f32 f04;
} Glob_00C75740;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75780 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75780;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C757C8 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C757C8;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75810 {
    f32 f00;
    f32 f04;
} Glob_00C75810;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75828 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75828;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75870 {
    f32 f00;
    f32 f04;
} Glob_00C75870;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75890 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75890;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C758E4 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C758E4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75944 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75944;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C7598C {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C7598C;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C759D4 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C759D4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75A1C {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75A1C;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75A64 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75A64;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75AAC {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75AAC;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75AF4 {
    f32 f00;
    u32 u04;
    f32 f08;
} Glob_00C75AF4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75B24 {
    f32 f00;
    u32 u04;
    f32 f08;
} Glob_00C75B24;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75B54 {
    f32 f00;
    u32 u04;
    u32 u08;
} Glob_00C75B54;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75B84 {
    f32 f00;
    u32 u04;
    f32 f08;
} Glob_00C75B84;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75BB4 {
    f32 f00;
    u32 u04;
    f32 f08;
} Glob_00C75BB4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75BE4 {
    f32 f00;
    u32 u04;
    u32 u08;
} Glob_00C75BE4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75C14 {
    f32 f00;
    u32 u04;
    f32 f08;
} Glob_00C75C14;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75C44 {
    f32 f00;
    u32 u04;
    f32 f08;
} Glob_00C75C44;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75C74 {
    f32 f00;
    u32 u04;
    u32 u08;
} Glob_00C75C74;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75CA4 {
    f32 f00;
    u32 u04;
    f32 f08;
} Glob_00C75CA4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75CD4 {
    f32 f00;
    u32 u04;
    f32 f08;
} Glob_00C75CD4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75D04 {
    f32 f00;
    u32 u04;
    u32 u08;
} Glob_00C75D04;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75D34 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75D34;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75D7C {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75D7C;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75DC4 {
    f32 f00;
    f32 f04;
    f32 f08;
} Glob_00C75DC4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75DF4 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C75DF4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75E64 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00C75E64;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75ED4 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C75ED4;

/* code: fields at fixed offsets (func_002444d4) */
typedef struct Glob_00C75F44 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00C75F44;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76548 {
    f32 f00;
    f32 f04;
} Glob_00C76548;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76570 {
    f32 f00;
    f32 f04;
} Glob_00C76570;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76598 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C76598;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C765F8 {
    f32 f00;
    f32 f04;
} Glob_00C765F8;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76618 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C76618;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76658 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C76658;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76698 {
    f32 f00;
    f32 f04;
} Glob_00C76698;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C766D8 {
    f32 f00;
    u32 u04;
    u32 u08;
    f32 f0C;
} Glob_00C766D8;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76708 {
    f32 f00;
    f32 f04;
} Glob_00C76708;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76748 {
    f32 f00;
    f32 f04;
} Glob_00C76748;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76770 {
    f32 f00;
    f32 f04;
} Glob_00C76770;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C76798 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C76798;

/* code: fields at fixed offsets (func_0024751c) */
typedef struct Glob_00C767C8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C767C8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0024751c; extent to the next reference or pointer */
typedef struct Arr_00C76A60 {
    u32 v;
} Arr_00C76A60;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in cPlayerBase_WeaponCallback_vf13, cPlayerBase_WeaponCallback_vf14; extent to the next reference or pointer */
typedef struct Arr_00C76D50 {
    u32 v;
} Arr_00C76D50;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008ee9d8; extent to the next reference or pointer */
typedef struct Arr_00C76DA0 {
    u32 v;
} Arr_00C76DA0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008ee9d8; extent to the next reference or pointer */
typedef struct Arr_00C76DB0 {
    u32 v;
} Arr_00C76DB0;

/* code: fields at fixed offsets (func_008ee9d8) */
typedef struct Glob_00C76DE8 {
    u32 u00;
} Glob_00C76DE8;

/* code: fields at fixed offsets (func_00a83374) */
typedef struct Glob_00C76E64 {
    u32 u00;
} Glob_00C76E64;

/* periodic: 5 records of 16 bytes, columns JHHF */
typedef struct Rec_00C76E68 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    f32 f0C;
} Rec_00C76E68;

/* periodic: 5 records of 16 bytes, columns JHHF */
typedef struct Rec_00C76EB8 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    f32 f0C;
} Rec_00C76EB8;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C76F1C {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C76F1C;

/* periodic: 31 records of 32 bytes, columns JJHIZJJZ */
typedef struct Rec_00C76F6C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x32 x08;
    s32 i0C;
    x32 z10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C76F6C;

/* code: stride 4 from func_008bf9f0; 4 records to the next reference */
typedef struct Rec_00C7734C {
    u16 u00;
    s16 s02;
} Rec_00C7734C;

/* periodic: 9 records of 16 bytes, columns JZJJ */
typedef struct Rec_00C773EC {
    s16 h00;
    s16 h02;
    x32 z04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
} Rec_00C773EC;

/* periodic: 9 records of 16 bytes, columns JZJJ */
typedef struct Rec_00C7768C {
    s16 h00;
    s16 h02;
    x32 z04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
} Rec_00C7768C;

/* periodic: 9 records of 32 bytes, columns HIZHIJIJ */
typedef struct Rec_00C78150 {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 x0C;
    s32 i10;
    s16 h14;
    s16 h16;
    s32 i18;
    s16 h1C;
    s16 h1E;
} Rec_00C78150;

/* periodic: 26 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C7828C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C7828C;

/* periodic: 10 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C785CC {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C785CC;

/* periodic: 11 records of 32 bytes, columns JHIZHIJZ */
typedef struct Rec_00C7870C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 x10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C7870C;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C7886C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C7886C;

/* periodic: 8 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C7896C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C7896C;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C78A6C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C78A6C;

/* periodic: 13 records of 32 bytes, columns JHIZHIJZ */
typedef struct Rec_00C78EAC {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 x10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C78EAC;

/* periodic: 4 records of 152 bytes, columns JHJHJHJJJHJHJJJHJHJHJJJHJHJJJHJHPHJJJJ */
typedef struct Rec_00C790CC {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    x32 x74;
    s16 h78;
    s16 h7A;
    x32 x7C;
    ptr p80;
    x32 x84;
    s16 h88;
    s16 h8A;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    s16 h94;
    s16 h96;
} Rec_00C790CC;

/* periodic: 14 records of 32 bytes, columns IZZJHIZH */
typedef struct Rec_00C79980 {
    s32 i00;
    x32 z04;
    x32 z08;
    s16 h0C;
    s16 h0E;
    x32 x10;
    s32 i14;
    x32 z18;
    x32 x1C;
} Rec_00C79980;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uPlayer_updateRno_00912854; extent to the next reference or pointer */
typedef struct Arr_00C79B60 {
    u32 v;
} Arr_00C79B60;

/* periodic: 9 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C7A378 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C7A378;

/* periodic: 5 records of 120 bytes, columns JHPHJHJHJHJHJJJHJHJJJJJHJHJJJH */
typedef struct Rec_00C7A998 {
    s16 h00;
    s16 h02;
    x32 x04;
    ptr p08;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 x1C;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    x32 x74;
} Rec_00C7A998;

/* periodic: 5 records of 16 bytes, columns JHIF */
typedef struct Rec_00C7AE18 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    f32 f0C;
} Rec_00C7AE18;

/* periodic: 5 records of 16 bytes, columns JHIF */
typedef struct Rec_00C7AE68 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    f32 f0C;
} Rec_00C7AE68;

/* code: indexed u16 array (stride 2) in uPlayer_changeMotion_008bc1d4; extent to next reference */
typedef struct Arr_00C7AEBC {
    u16 v;
} Arr_00C7AEBC;

/* code: indexed s16 array (stride 2) in func_008bcaf4; extent to next reference */
typedef struct Arr_00C7AF10 {
    s16 v;
} Arr_00C7AF10;

/* code: fields at fixed offsets (uPlayer_changeMotion_008bc1d4) */
typedef struct Glob_00C7B000 {
    u32 u00;
} Glob_00C7B000;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C7B584 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C7B584;

/* periodic: 4 records of 152 bytes, columns JHJHJHIHJHJHJHJHJHJHJHJHJHJJJHJHPHJJJH */
typedef struct Rec_00C7C464 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s32 i18;
    x32 x1C;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    x32 x34;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s16 h50;
    s16 h52;
    x32 x54;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    x32 x74;
    s16 h78;
    s16 h7A;
    x32 x7C;
    ptr p80;
    x32 x84;
    s16 h88;
    s16 h8A;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    x32 x94;
} Rec_00C7C464;

/* periodic: 4 records of 152 bytes, columns JHJHJHJHJHJHJHIHJHJHJHJHJHJJJHJHPHJJJH */
typedef struct Rec_00C7C724 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 x1C;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    x32 x34;
    s32 i38;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s16 h50;
    s16 h52;
    x32 x54;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    x32 x74;
    s16 h78;
    s16 h7A;
    x32 x7C;
    ptr p80;
    x32 x84;
    s16 h88;
    s16 h8A;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    x32 x94;
} Rec_00C7C724;

/* periodic: 4 records of 152 bytes, columns JHJHJHJHJHJHJHIHJHJHJHJHJHJJJHJHPHJJJH */
typedef struct Rec_00C7C9E4 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 x1C;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    x32 x34;
    s32 i38;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s16 h50;
    s16 h52;
    x32 x54;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    x32 x74;
    s16 h78;
    s16 h7A;
    x32 x7C;
    ptr p80;
    x32 x84;
    s16 h88;
    s16 h8A;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    x32 x94;
} Rec_00C7C9E4;

/* code: indexed u16 array (stride 2) in updateButtonGauge; extent to next reference */
typedef struct Arr_00C7D170 {
    u16 v;
} Arr_00C7D170;

/* code: fields at fixed offsets (func_008ec528) */
typedef struct Glob_00C7D184 {
    u32 u00;
} Glob_00C7D184;

/* code: fields at fixed offsets (func_008ec528) */
typedef struct Glob_00C7D198 {
    u32 u00;
} Glob_00C7D198;

/* code: indexed s16 array (stride 2) in uPlayer_updateStatusParams; extent to next reference */
typedef struct Arr_00C7D1C6 {
    s16 v;
} Arr_00C7D1C6;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008fca78; extent to the next reference or pointer */
typedef struct Arr_00C7D1D8 {
    u32 v;
} Arr_00C7D1D8;

/* code: fields at fixed offsets (func_00a8c1b0) */
typedef struct Glob_00C7D214 {
    u32 u00;
} Glob_00C7D214;

/* periodic: 12 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C7EAF0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C7EAF0;

/* periodic: 23 records of 32 bytes, columns JJHIZJJZ */
typedef struct Rec_00C7EDD0 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x32 x08;
    s32 i0C;
    x32 z10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C7EDD0;

/* periodic: 12 records of 32 bytes, columns IIZIIZHI */
typedef struct Rec_00C7F1E0 {
    s32 i00;
    s32 i04;
    x32 z08;
    s32 i0C;
    s32 i10;
    x32 z14;
    x32 x18;
    s32 i1C;
} Rec_00C7F1E0;

/* code: stride 12 from uPlayerPreview_onEvent; 4 records to the next reference */
typedef struct Rec_00C7F360 {
    f32 f00;
    u32 u04;
    u32 u08;
} Rec_00C7F360;

/* code: stride 4 from func_008dcfb8; 8 records to the next reference */
typedef struct Rec_00C7F5B0 {
    u32 u00;
} Rec_00C7F5B0;

/* periodic: 12 records of 32 bytes, columns IIZIIZJI */
typedef struct Rec_00C7F810 {
    s32 i00;
    s32 i04;
    x32 z08;
    s32 i0C;
    s32 i10;
    x32 z14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C7F810;

/* periodic: 4 records of 12 bytes, columns FII */
typedef struct Rec_00C7F990 {
    f32 f00;
    s32 i04;
    s32 i08;
} Rec_00C7F990;

/* code: stride 4 from func_008dcfb8; 8 records to the next reference */
typedef struct Rec_00C7FBE0 {
    u32 u00;
} Rec_00C7FBE0;

/* periodic: 13 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C80120 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C80120;

/* periodic: 12 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C806C0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C806C0;

/* periodic: 12 records of 32 bytes, columns JHIZHIJZ */
typedef struct Rec_00C809C0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 x10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C809C0;

/* periodic: 13 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C80B40 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C80B40;

/* periodic: 9 records of 32 bytes, columns IZZIIIJH */
typedef struct Rec_00C80D48 {
    s32 i00;
    x32 z04;
    x32 z08;
    s32 i0C;
    s32 i10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 x1C;
} Rec_00C80D48;

/* periodic: 13 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C80E80 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C80E80;

/* periodic: 9 records of 32 bytes, columns IZZIJIJH */
typedef struct Rec_00C81068 {
    s32 i00;
    x32 z04;
    x32 z08;
    s32 i0C;
    s16 h10;
    s16 h12;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 x1C;
} Rec_00C81068;

/* periodic: 12 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C811A0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C811A0;

/* periodic: 12 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C81320 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C81320;

/* periodic: 11 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C81740 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C81740;

/* periodic: 5 records of 116 bytes, columns JHJPHHJHJHHJHHJJJHHJJHJJJHHJJ */
typedef struct Rec_00C81980 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    ptr p0C;
    x32 x10;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 x1C;
    s16 h20;
    s16 h22;
    x32 x24;
    x32 x28;
    s16 h2C;
    s16 h2E;
    x32 x30;
    x32 x34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    x32 x54;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    x32 x64;
    x32 x68;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
} Rec_00C81980;

/* periodic: 6 records of 8 bytes, columns FI */
typedef struct Rec_00C81E5C {
    f32 f00;
    s32 i04;
} Rec_00C81E5C;

/* periodic: 5 records of 12 bytes, columns FFI */
typedef struct Rec_00C81EA4 {
    f32 f00;
    f32 f04;
    s32 i08;
} Rec_00C81EA4;

/* periodic: 5 records of 16 bytes, columns JHHF */
typedef struct Rec_00C81EE0 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    f32 f0C;
} Rec_00C81EE0;

/* periodic: 10 records of 8 bytes, columns IF */
typedef struct Rec_00C81F30 {
    s32 i00;
    f32 f04;
} Rec_00C81F30;

/* code: indexed u16 array (stride 2) in func_008f9590; extent to next reference */
typedef struct Arr_00C823F0 {
    u16 v;
} Arr_00C823F0;

/* code: indexed u16 array (stride 2) in func_008b8f7c; extent to next reference */
typedef struct Arr_00C825CE {
    u16 v;
} Arr_00C825CE;

/* code: fields at fixed offsets (func_008d93cc) */
typedef struct Glob_00C82684 {
    u16 u00;
    x16 x02;
    x32 x04;
    x16 x08;
    u16 u0A;
    s16 s0C;
    s16 s0E;
    s16 s10;
    x16 x12;
} Glob_00C82684;

/* code: fields at fixed offsets (func_008d93cc) */
typedef struct Glob_00C826A8 {
    u16 u00;
    x16 x02;
    x32 x04;
    x16 x08;
    u16 u0A;
    s16 s0C;
    s16 s0E;
    s16 s10;
    x16 x12;
} Glob_00C826A8;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C8309C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C8309C;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C8327C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C8327C;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C8337C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C8337C;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C8365C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C8365C;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C8375C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C8375C;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C838BC {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C838BC;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C839BC {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C839BC;

/* periodic: 8 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C83ABC {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C83ABC;

/* periodic: 4 records of 120 bytes, columns JHPHJJIJJHJHJJJHJHJHJHJHJHJHJJ */
typedef struct Rec_00C83DBC {
    s16 h00;
    s16 h02;
    x32 x04;
    ptr p08;
    x32 x0C;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s32 i18;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s16 h50;
    s16 h52;
    x32 x54;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    x32 x6C;
    s16 h70;
    s16 h72;
    s16 h74;
    s16 h76;
} Rec_00C83DBC;

/* periodic: 6 records of 8 bytes, columns FI */
typedef struct Rec_00C841F8 {
    f32 f00;
    s32 i04;
} Rec_00C841F8;

/* periodic: 5 records of 16 bytes, columns JHIF */
typedef struct Rec_00C8422C {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    f32 f0C;
} Rec_00C8422C;

/* periodic: 4 records of 144 bytes, columns JHIJJHIJJHIJJHJJJHIJJHIJJHIJJHIJJHIP */
typedef struct Rec_00C84334 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    x32 x14;
    s32 i18;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 x24;
    s32 i28;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    x32 x34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    x32 x44;
    s32 i48;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    x32 x54;
    s32 i58;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    x32 x64;
    s32 i68;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    x32 x74;
    s32 i78;
    s16 h7C;
    s16 h7E;
    s16 h80;
    s16 h82;
    x32 x84;
    s32 i88;
    ptr p8C;
} Rec_00C84334;

/* periodic: 11 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C84D30 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C84D30;

/* periodic: 10 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C84EF0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C84EF0;

/* periodic: 8 records of 32 bytes, columns HIZZIZZJ */
typedef struct Rec_00C850F4 {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    x32 z14;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C850F4;

/* periodic: 8 records of 32 bytes, columns HIZZIZZJ */
typedef struct Rec_00C85214 {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    x32 z14;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C85214;

/* code: table[i][j] of u32 (stride 4, element 4) in getMessage_0091d280; extent to next reference */
typedef struct Tab_00C85494 {
    u32 v;
} Tab_00C85494;

/* periodic: 10 records of 32 bytes, columns IIZIIIHJ */
typedef struct Rec_00C854B8 {
    s32 i00;
    s32 i04;
    x32 z08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 x18;
    s16 h1C;
    s16 h1E;
} Rec_00C854B8;

/* periodic: 11 records of 32 bytes, columns IIIIIIHJ */
typedef struct Rec_00C855F8 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 x18;
    s16 h1C;
    s16 h1E;
} Rec_00C855F8;

/* periodic: 8 records of 32 bytes, columns IIIIIIHJ */
typedef struct Rec_00C85758 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 x18;
    s16 h1C;
    s16 h1E;
} Rec_00C85758;

/* periodic: 8 records of 32 bytes, columns IIIIIIHJ */
typedef struct Rec_00C85858 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 x18;
    s16 h1C;
    s16 h1E;
} Rec_00C85858;

/* periodic: 9 records of 32 bytes, columns HIZZIJZJ */
typedef struct Rec_00C85BBC {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C85BBC;

/* periodic: 9 records of 32 bytes, columns HIZZIJZJ */
typedef struct Rec_00C85D1C {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C85D1C;

/* periodic: 9 records of 32 bytes, columns HIZZIJZJ */
typedef struct Rec_00C8603C {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C8603C;

/* periodic: 9 records of 32 bytes, columns HIZZIJZJ */
typedef struct Rec_00C8619C {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C8619C;

/* periodic: 8 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C863B8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C863B8;

/* periodic: 8 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C864B8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C864B8;

/* periodic: 8 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C86638 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C86638;

/* periodic: 8 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C86738 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C86738;

/* periodic: 8 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C868B8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C868B8;

/* periodic: 8 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C869B8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C869B8;

/* periodic: 10 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C86B38 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C86B38;

/* periodic: 13 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C86C78 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C86C78;

/* periodic: 13 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C86E18 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C86E18;

/* periodic: 9 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C86FB8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C86FB8;

/* periodic: 9 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C870D8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C870D8;

/* periodic: 13 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C871F8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C871F8;

/* periodic: 13 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C87398 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C87398;

/* periodic: 9 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C87538 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C87538;

/* periodic: 10 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C87658 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C87658;

/* periodic: 10 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C87798 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C87798;

/* periodic: 10 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C87958 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C87958;

/* periodic: 10 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C87A98 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C87A98;

/* periodic: 10 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C87C58 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C87C58;

/* periodic: 10 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C87D98 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C87D98;

/* periodic: 5 records of 120 bytes, columns JHPHJJJHJHJHJJJJJHJHJJJJJHJHJH */
typedef struct Rec_00C87F98 {
    s16 h00;
    s16 h02;
    x32 x04;
    ptr p08;
    x32 x0C;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    x32 x1C;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    x32 x6C;
    s16 h70;
    s16 h72;
    x32 x74;
} Rec_00C87F98;

/* periodic: 8 records of 20 bytes, columns JHZFF */
typedef struct Rec_00C88498 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 z08;
    f32 f0C;
    f32 f10;
} Rec_00C88498;

/* periodic: 15 records of 8 bytes, columns IF */
typedef struct Rec_00C88538 {
    s32 i00;
    f32 f04;
} Rec_00C88538;

/* periodic: 15 records of 8 bytes, columns IF */
typedef struct Rec_00C885B0 {
    s32 i00;
    f32 f04;
} Rec_00C885B0;

/* code: fields at fixed offsets (func_008d3d84) */
typedef struct Glob_00C88628 {
    x16 x00;
    x8 x02;
    u8 u03;
} Glob_00C88628;

/* periodic: 28 records of 32 bytes, columns JJHIZJJJ */
typedef struct Rec_00C88644 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x32 x08;
    s32 i0C;
    x32 z10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
} Rec_00C88644;

/* periodic: 14 records of 8 bytes, columns JH */
typedef struct Rec_00C889C4 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00C889C4;

/* periodic: 14 records of 8 bytes, columns JH */
typedef struct Rec_00C88A34 {
    s16 h00;
    s16 h02;
    x32 x04;
} Rec_00C88A34;

/* code: stride 4 from func_008b3fbc; 7 records to the next reference */
typedef struct Rec_00C88AA4 {
    u16 u00;
    u16 u02;
} Rec_00C88AA4;

/* code: stride 4 from func_008fdf2c, uPlayer_calcDirtLevel; 10 records to the next reference */
typedef struct Rec_00C88BBC {
    s16 s00;
    u16 u02;
} Rec_00C88BBC;

/* code: indexed u16 array (stride 2) in func_008d3d84; extent to next reference */
typedef struct Arr_00C88BE4 {
    u16 v;
} Arr_00C88BE4;

/* periodic: 13 records of 32 bytes, columns HIZJIJIJ */
typedef struct Rec_00C88C28 {
    x32 x00;
    s32 i04;
    x32 z08;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
    s32 i18;
    s16 h1C;
    s16 h1E;
} Rec_00C88C28;

/* periodic: 13 records of 32 bytes, columns HIZJIJZJ */
typedef struct Rec_00C88E08 {
    x32 x00;
    s32 i04;
    x32 z08;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C88E08;

/* periodic: 8 records of 32 bytes, columns HIZJIJZJ */
typedef struct Rec_00C88FE8 {
    x32 x00;
    s32 i04;
    x32 z08;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C88FE8;

/* periodic: 8 records of 32 bytes, columns HIZJIJZJ */
typedef struct Rec_00C89128 {
    x32 x00;
    s32 i04;
    x32 z08;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C89128;

/* periodic: 10 records of 32 bytes, columns HIZJIJZJ */
typedef struct Rec_00C89268 {
    x32 x00;
    s32 i04;
    x32 z08;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s16 h14;
    s16 h16;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C89268;

/* periodic: 12 records of 32 bytes, columns JHIZJIJZ */
typedef struct Rec_00C894A4 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    s16 h10;
    s16 h12;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C894A4;

/* periodic: 17 records of 32 bytes, columns JHIZJIJZ */
typedef struct Rec_00C89624 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    s16 h10;
    s16 h12;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C89624;

/* periodic: 17 records of 32 bytes, columns JHIZJIJZ */
typedef struct Rec_00C89844 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    s16 h10;
    s16 h12;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C89844;

/* periodic: 14 records of 32 bytes, columns JHIZJIJZ */
typedef struct Rec_00C89AA4 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    s16 h10;
    s16 h12;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C89AA4;

/* periodic: 4 records of 152 bytes, columns JHJHJHJJJHJHJJJHJHJHIJJHJHJJJJJHPHJJJJ */
typedef struct Rec_00C89E94 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s32 i50;
    s16 h54;
    s16 h56;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    s16 h74;
    s16 h76;
    s16 h78;
    s16 h7A;
    x32 x7C;
    ptr p80;
    x32 x84;
    s16 h88;
    s16 h8A;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    s16 h94;
    s16 h96;
} Rec_00C89E94;

/* code: fields at fixed offsets (func_008fb184) */
typedef struct Glob_00C8A400 {
    x16 x00;
    u16 u02;
} Glob_00C8A400;

/* code: indexed u16 array (stride 2) in func_008f30fc, func_008fb184; extent to next reference */
typedef struct Arr_00C8A424 {
    u16 v;
} Arr_00C8A424;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008ea72c; extent to the next reference or pointer */
typedef struct Arr_00C8A458 {
    u32 v;
} Arr_00C8A458;

/* code: indexed u16 array (stride 2) in func_008abb9c; extent to next reference */
typedef struct Arr_00C8A4D8 {
    u16 v;
} Arr_00C8A4D8;

/* code: stride 4 from func_00921cac; 4 records to the next reference */
typedef struct Rec_00C8A4F8 {
    u16 u00;
    u16 u02;
} Rec_00C8A4F8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00925cdc, func_00925e38; extent to the next reference or pointer */
typedef struct Arr_00C8A5F8 {
    u32 v;
} Arr_00C8A5F8;

/* periodic: 15 records of 8 bytes, columns IF */
typedef struct Rec_00C8A668 {
    s32 i00;
    f32 f04;
} Rec_00C8A668;

/* periodic: 15 records of 8 bytes, columns IF */
typedef struct Rec_00C8A6E0 {
    s32 i00;
    f32 f04;
} Rec_00C8A6E0;

/* periodic: 5 records of 16 bytes, columns JHIF */
typedef struct Rec_00C8A758 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    f32 f0C;
} Rec_00C8A758;

/* periodic: 6 records of 8 bytes, columns FI */
typedef struct Rec_00C8A7C4 {
    f32 f00;
    s32 i04;
} Rec_00C8A7C4;

/* periodic: 10 records of 8 bytes, columns IF */
typedef struct Rec_00C8A7F8 {
    s32 i00;
    f32 f04;
} Rec_00C8A7F8;

/* periodic: 10 records of 8 bytes, columns IF */
typedef struct Rec_00C8A848 {
    s32 i00;
    f32 f04;
} Rec_00C8A848;

/* code: fields at fixed offsets (updateButtonMash) */
typedef struct Glob_00C8A898 {
    x16 x00;
    u8 u02;
    x8 x03;
} Glob_00C8A898;

/* code: indexed u16 array (stride 2) in func_008e9014; extent to next reference */
typedef struct Arr_00C8A89C {
    u16 v;
} Arr_00C8A89C;

/* code: stride 4 from func_0092c300; 3 records to the next reference */
typedef struct Rec_00C8ABB4 {
    u16 u00;
    u16 u02;
} Rec_00C8ABB4;

/* code: indexed u16 array (stride 2) in func_0092cf70; extent to next reference */
typedef struct Arr_00C8ABC0 {
    u16 v;
} Arr_00C8ABC0;

/* code: indexed u16 array (stride 2) in func_0092d084; extent to next reference */
typedef struct Arr_00C8ABCA {
    u16 v;
} Arr_00C8ABCA;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_009301e8; extent to the next reference or pointer */
typedef struct Arr_00C8AC74 {
    f32 v;
} Arr_00C8AC74;

/* code: indexed u16 array (stride 2) in func_0093229c; extent to next reference */
typedef struct Arr_00C8AC84 {
    u16 v;
} Arr_00C8AC84;

/* code: indexed u16 array (stride 2) in func_008e9014; extent to next reference */
typedef struct Arr_00C8AD44 {
    u16 v;
} Arr_00C8AD44;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008e9014; extent to the next reference or pointer */
typedef struct Arr_00C8ADA8 {
    u32 v;
} Arr_00C8ADA8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008e9014; extent to the next reference or pointer */
typedef struct Arr_00C8ADB8 {
    u32 v;
} Arr_00C8ADB8;

/* periodic: 6 records of 188 bytes, columns HHHHHIJHHHHHHIJHHJHHHIJHHHHHHIJHHHJHHIJHHHJHHIP */
typedef struct Rec_00C8AFD0 {
    x32 x00;
    x32 x04;
    x32 x08;
    x32 x0C;
    x32 x10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 x1C;
    x32 x20;
    x32 x24;
    x32 x28;
    x32 x2C;
    x32 x30;
    s32 i34;
    s16 h38;
    s16 h3A;
    x32 x3C;
    x32 x40;
    s16 h44;
    s16 h46;
    x32 x48;
    x32 x4C;
    x32 x50;
    s32 i54;
    s16 h58;
    s16 h5A;
    x32 x5C;
    x32 x60;
    x32 x64;
    x32 x68;
    x32 x6C;
    x32 x70;
    s32 i74;
    s16 h78;
    s16 h7A;
    x32 x7C;
    x32 x80;
    x32 x84;
    s16 h88;
    s16 h8A;
    x32 x8C;
    x32 x90;
    s32 i94;
    s16 h98;
    s16 h9A;
    x32 x9C;
    x32 xA0;
    x32 xA4;
    s16 hA8;
    s16 hAA;
    x32 xAC;
    x32 xB0;
    s32 iB4;
    ptr pB8;
} Rec_00C8AFD0;

/* periodic: 5 records of 20 bytes, columns HIJFJ */
typedef struct Rec_00C8B438 {
    x32 x00;
    s32 i04;
    s16 h08;
    s16 h0A;
    f32 f0C;
    s16 h10;
    s16 h12;
} Rec_00C8B438;

/* periodic: 4 records of 184 bytes, columns JHPHJHJHJHJHJJJHJHJHJHJHJHJJJHJHJHJHJHJHJHJHJH */
typedef struct Rec_00C8B8E8 {
    s16 h00;
    s16 h02;
    x32 x04;
    ptr p08;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 x1C;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    x32 x44;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s16 h50;
    s16 h52;
    x32 x54;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    x32 x74;
    s16 h78;
    s16 h7A;
    x32 x7C;
    s16 h80;
    s16 h82;
    x32 x84;
    s16 h88;
    s16 h8A;
    x32 x8C;
    s16 h90;
    s16 h92;
    x32 x94;
    s16 h98;
    s16 h9A;
    x32 x9C;
    s16 hA0;
    s16 hA2;
    x32 xA4;
    s16 hA8;
    s16 hAA;
    x32 xAC;
    s16 hB0;
    s16 hB2;
    x32 xB4;
} Rec_00C8B8E8;

/* periodic: 6 records of 20 bytes, columns JHFJH */
typedef struct Rec_00C8BBC8 {
    s16 h00;
    s16 h02;
    x32 x04;
    f32 f08;
    s16 h0C;
    s16 h0E;
    x32 x10;
} Rec_00C8BBC8;

/* periodic: 4 records of 200 bytes, columns JHJHJHJHJHJHJHJHJJJHJHJHJHJHIHJHJHJHJHJHJHJHJJJJJF */
typedef struct Rec_00C8C970 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s16 h18;
    s16 h1A;
    x32 x1C;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s16 h30;
    s16 h32;
    x32 x34;
    s16 h38;
    s16 h3A;
    x32 x3C;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    x32 x4C;
    s16 h50;
    s16 h52;
    x32 x54;
    s16 h58;
    s16 h5A;
    x32 x5C;
    s16 h60;
    s16 h62;
    x32 x64;
    s16 h68;
    s16 h6A;
    x32 x6C;
    s32 i70;
    x32 x74;
    s16 h78;
    s16 h7A;
    x32 x7C;
    s16 h80;
    s16 h82;
    x32 x84;
    s16 h88;
    s16 h8A;
    x32 x8C;
    s16 h90;
    s16 h92;
    x32 x94;
    s16 h98;
    s16 h9A;
    x32 x9C;
    s16 hA0;
    s16 hA2;
    x32 xA4;
    s16 hA8;
    s16 hAA;
    x32 xAC;
    s16 hB0;
    s16 hB2;
    s16 hB4;
    s16 hB6;
    s16 hB8;
    s16 hBA;
    s16 hBC;
    s16 hBE;
    s16 hC0;
    s16 hC2;
    f32 fC4;
} Rec_00C8C970;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009030a8; extent to the next reference or pointer */
typedef struct Arr_00C8CF68 {
    u32 v;
} Arr_00C8CF68;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009030a8; extent to the next reference or pointer */
typedef struct Arr_00C8CFA0 {
    u32 v;
} Arr_00C8CFA0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uCharacter_setupCharacter; extent to the next reference or pointer */
typedef struct Arr_00C8CFD8 {
    u32 v;
} Arr_00C8CFD8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009326d4; extent to the next reference or pointer */
typedef struct Arr_00C8D038 {
    u32 v;
} Arr_00C8D038;

/* periodic: 5 records of 16 bytes, columns JHHF */
typedef struct Rec_00C8D828 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    f32 f0C;
} Rec_00C8D828;

/* periodic: 5 records of 16 bytes, columns JHIF */
typedef struct Rec_00C8D878 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    f32 f0C;
} Rec_00C8D878;

/* periodic: 23 records of 32 bytes, columns JJHIZJJJ */
typedef struct Rec_00C8D8D8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x32 x08;
    s32 i0C;
    x32 z10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
} Rec_00C8D8D8;

/* periodic: 8 records of 32 bytes, columns HIZZIJIJ */
typedef struct Rec_00C8DBDC {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    s32 i18;
    s16 h1C;
    s16 h1E;
} Rec_00C8DBDC;

/* periodic: 8 records of 32 bytes, columns HIZZIJIJ */
typedef struct Rec_00C8DD1C {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    s32 i18;
    s16 h1C;
    s16 h1E;
} Rec_00C8DD1C;

/* periodic: 14 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C8E658 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C8E658;

/* periodic: 14 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C8E818 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C8E818;

/* periodic: 12 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C8E9D8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C8E9D8;

/* periodic: 11 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C8EB58 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C8EB58;

/* periodic: 15 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C8ECB8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C8ECB8;

/* periodic: 14 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C8EE98 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C8EE98;

/* periodic: 15 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C8F098 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C8F098;

/* periodic: 4 records of 188 bytes, columns JHHHJIIZJHHHJIIIJHHHJIIIJHHJHIIZJHJJJIZZPHJHJIZ */
typedef struct Rec_00C8F698 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    x32 x0C;
    s16 h10;
    s16 h12;
    s32 i14;
    s32 i18;
    x32 z1C;
    s16 h20;
    s16 h22;
    x32 x24;
    x32 x28;
    x32 x2C;
    s16 h30;
    s16 h32;
    s32 i34;
    s32 i38;
    s32 i3C;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    x32 x4C;
    s16 h50;
    s16 h52;
    s32 i54;
    s32 i58;
    s32 i5C;
    s16 h60;
    s16 h62;
    x32 x64;
    x32 x68;
    s16 h6C;
    s16 h6E;
    x32 x70;
    s32 i74;
    s32 i78;
    x32 z7C;
    s16 h80;
    s16 h82;
    x32 x84;
    s16 h88;
    s16 h8A;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
    s32 i94;
    x32 z98;
    x32 z9C;
    ptr pA0;
    x32 xA4;
    s16 hA8;
    s16 hAA;
    x32 xAC;
    s16 hB0;
    s16 hB2;
    s32 iB4;
    x32 zB8;
} Rec_00C8F698;

/* periodic: 4 records of 76 bytes, columns HJJHIJJJHJJHIJJIJJP */
typedef struct Rec_00C90278 {
    x32 x00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    x32 x0C;
    s32 i10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s32 i30;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s32 i3C;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    ptr p48;
} Rec_00C90278;

/* periodic: 4 records of 76 bytes, columns HHJJIIJPHJJHIJJJHJJ */
typedef struct Rec_00C903B8 {
    x32 x00;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s32 i10;
    s32 i14;
    s16 h18;
    s16 h1A;
    ptr p1C;
    x32 x20;
    s16 h24;
    s16 h26;
    s16 h28;
    s16 h2A;
    x32 x2C;
    s32 i30;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    x32 x40;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
} Rec_00C903B8;

/* periodic: 4 records of 72 bytes, columns HJJJJJHJHJHJJJHJZP */
typedef struct Rec_00C90534 {
    x32 x00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    x32 x18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    x32 x38;
    s16 h3C;
    s16 h3E;
    x32 z40;
    ptr p44;
} Rec_00C90534;

/* periodic: 4 records of 72 bytes, columns HJJJJJHJHJHJJJHJZP */
typedef struct Rec_00C90674 {
    x32 x00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    x32 x18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    x32 x38;
    s16 h3C;
    s16 h3E;
    x32 z40;
    ptr p44;
} Rec_00C90674;

/* periodic: 4 records of 72 bytes, columns HJJJJJHJHJHJJJHJZP */
typedef struct Rec_00C907B4 {
    x32 x00;
    s16 h04;
    s16 h06;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    s16 h10;
    s16 h12;
    s16 h14;
    s16 h16;
    x32 x18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    s16 h24;
    s16 h26;
    x32 x28;
    s16 h2C;
    s16 h2E;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    x32 x38;
    s16 h3C;
    s16 h3E;
    x32 z40;
    ptr p44;
} Rec_00C907B4;

/* periodic: 4 records of 24 bytes, columns IIPHJH */
typedef struct Rec_00C90900 {
    s32 i00;
    s32 i04;
    ptr p08;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
} Rec_00C90900;

/* periodic: 12 records of 32 bytes, columns JHIZJIZZ */
typedef struct Rec_00C90968 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    s16 h10;
    s16 h12;
    s32 i14;
    x32 z18;
    x32 z1C;
} Rec_00C90968;

/* periodic: 12 records of 32 bytes, columns JHIZJIZZ */
typedef struct Rec_00C90AE8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    s16 h10;
    s16 h12;
    s32 i14;
    x32 z18;
    x32 z1C;
} Rec_00C90AE8;

/* periodic: 12 records of 32 bytes, columns JHIZJIZZ */
typedef struct Rec_00C90C68 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    s16 h10;
    s16 h12;
    s32 i14;
    x32 z18;
    x32 z1C;
} Rec_00C90C68;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uCharacter_onMessage; extent to the next reference or pointer */
typedef struct Arr_00C91348 {
    u32 v;
} Arr_00C91348;

/* periodic: 8 records of 32 bytes, columns IIZIZZZJ */
typedef struct Rec_00C9160C {
    s32 i00;
    s32 i04;
    x32 z08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C9160C;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_008c9d44; extent to the next reference or pointer */
typedef struct Arr_00C9170C {
    f32 v;
} Arr_00C9170C;

/* periodic: 8 records of 64 bytes, columns IIIIIIZJHHFHHHFH */
typedef struct Rec_00C917AC {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    x32 x24;
    f32 f28;
    x32 x2C;
    x32 x30;
    x32 x34;
    f32 f38;
    x32 x3C;
} Rec_00C917AC;

/* periodic: 8 records of 32 bytes, columns IIZIZZZJ */
typedef struct Rec_00C91C68 {
    s32 i00;
    s32 i04;
    x32 z08;
    s32 i0C;
    x32 z10;
    x32 z14;
    x32 z18;
    s16 h1C;
    s16 h1E;
} Rec_00C91C68;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in uPlayer_updateMotionState; extent to the next reference or pointer */
typedef struct Arr_00C91D68 {
    f32 v;
} Arr_00C91D68;

/* periodic: 8 records of 64 bytes, columns IIIIIIZJHHFHHHFH */
typedef struct Rec_00C91E08 {
    s32 i00;
    s32 i04;
    s32 i08;
    s32 i0C;
    s32 i10;
    s32 i14;
    x32 z18;
    s16 h1C;
    s16 h1E;
    x32 x20;
    x32 x24;
    f32 f28;
    x32 x2C;
    x32 x30;
    x32 x34;
    f32 f38;
    x32 x3C;
} Rec_00C91E08;

/* periodic: 13 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C92064 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C92064;

/* periodic: 13 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C92204 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C92204;

/* periodic: 14 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C923A4 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C923A4;

/* periodic: 14 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C92564 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C92564;

/* periodic: 12 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C92724 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C92724;

/* periodic: 13 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C928A4 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C928A4;

/* periodic: 4 records of 148 bytes, columns JHJJHIJJJHJJHIJJJHHJHIJJJHHJJIIJPHHJJ */
typedef struct Rec_00C92A84 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    x32 x10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 x24;
    s16 h28;
    s16 h2A;
    s16 h2C;
    s16 h2E;
    x32 x30;
    s32 i34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    s16 h4C;
    s16 h4E;
    x32 x50;
    s32 i54;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    x32 x64;
    x32 x68;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    s32 i74;
    s32 i78;
    s16 h7C;
    s16 h7E;
    ptr p80;
    x32 x84;
    x32 x88;
    s16 h8C;
    s16 h8E;
    s16 h90;
    s16 h92;
} Rec_00C92A84;

/* periodic: 5 records of 16 bytes, columns IHHF */
typedef struct Rec_00C92FA4 {
    s32 i00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Rec_00C92FA4;

/* periodic: 5 records of 16 bytes, columns IHHF */
typedef struct Rec_00C92FF4 {
    s32 i00;
    x32 x04;
    x32 x08;
    f32 f0C;
} Rec_00C92FF4;

/* periodic: 8 records of 20 bytes, columns JHZFF */
typedef struct Rec_00C93044 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 z08;
    f32 f0C;
    f32 f10;
} Rec_00C93044;

/* periodic: 32 records of 32 bytes, columns JJHIZJJI */
typedef struct Rec_00C930F8 {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x32 x08;
    s32 i0C;
    x32 z10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C930F8;

/* periodic: 10 records of 32 bytes, columns HIZZIJIJ */
typedef struct Rec_00C93724 {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    s32 i18;
    s16 h1C;
    s16 h1E;
} Rec_00C93724;

/* periodic: 9 records of 32 bytes, columns HIZZIIIJ */
typedef struct Rec_00C938A4 {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s32 i14;
    s32 i18;
    s16 h1C;
    s16 h1E;
} Rec_00C938A4;

/* periodic: 9 records of 32 bytes, columns HIZZIJIJ */
typedef struct Rec_00C93A04 {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    s32 i18;
    s16 h1C;
    s16 h1E;
} Rec_00C93A04;

/* periodic: 9 records of 32 bytes, columns HIZZIJIJ */
typedef struct Rec_00C93B64 {
    x32 x00;
    s32 i04;
    x32 z08;
    x32 z0C;
    s32 i10;
    s16 h14;
    s16 h16;
    s32 i18;
    s16 h1C;
    s16 h1E;
} Rec_00C93B64;

/* periodic: 13 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C943C0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C943C0;

/* periodic: 13 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C94560 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C94560;

/* periodic: 13 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C947C0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C947C0;

/* periodic: 11 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C94960 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C94960;

/* periodic: 10 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C94AC0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C94AC0;

/* periodic: 10 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C94C00 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C94C00;

/* periodic: 11 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C94D40 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C94D40;

/* periodic: 10 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C94EA0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C94EA0;

/* periodic: 10 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C94FE0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C94FE0;

/* periodic: 4 records of 180 bytes, columns JHJJHIJJJHHJHIJJJHHJJIJJJHHJJIJJPHHJHIIJJHIJH */
typedef struct Rec_00C952E0 {
    s16 h00;
    s16 h02;
    x32 x04;
    s16 h08;
    s16 h0A;
    s16 h0C;
    s16 h0E;
    x32 x10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s16 h1C;
    s16 h1E;
    s16 h20;
    s16 h22;
    x32 x24;
    x32 x28;
    s16 h2C;
    s16 h2E;
    x32 x30;
    s32 i34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s32 i54;
    s16 h58;
    s16 h5A;
    s16 h5C;
    s16 h5E;
    s16 h60;
    s16 h62;
    x32 x64;
    x32 x68;
    s16 h6C;
    s16 h6E;
    s16 h70;
    s16 h72;
    s32 i74;
    s16 h78;
    s16 h7A;
    s16 h7C;
    s16 h7E;
    ptr p80;
    x32 x84;
    x32 x88;
    s16 h8C;
    s16 h8E;
    x32 x90;
    s32 i94;
    s32 i98;
    s16 h9C;
    s16 h9E;
    s16 hA0;
    s16 hA2;
    x32 xA4;
    s32 iA8;
    s16 hAC;
    s16 hAE;
    x32 xB0;
} Rec_00C952E0;

/* code: fields at fixed offsets (func_008dde9c) */
typedef struct Glob_00C95820 {
    u32 u00;
    u32 u04;
} Glob_00C95820;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c7fb8; extent to the next reference or pointer */
typedef struct Arr_00C95830 {
    u32 v;
} Arr_00C95830;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c8580; extent to the next reference or pointer */
typedef struct Arr_00C95838 {
    u32 v;
} Arr_00C95838;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c8768; extent to the next reference or pointer */
typedef struct Arr_00C95848 {
    u32 v;
} Arr_00C95848;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateFadeState_008c8bb8; extent to the next reference or pointer */
typedef struct Arr_00C95850 {
    u32 v;
} Arr_00C95850;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c9180; extent to the next reference or pointer */
typedef struct Arr_00C95858 {
    u32 v;
} Arr_00C95858;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c9368; extent to the next reference or pointer */
typedef struct Arr_00C95868 {
    u32 v;
} Arr_00C95868;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uPlayer_update_00912fc8; extent to the next reference or pointer */
typedef struct Arr_00C95878 {
    u32 v;
} Arr_00C95878;

/* periodic: 121 records of 32 bytes, columns JJHIZJJI */
typedef struct Rec_00C95A1C {
    s16 h00;
    s16 h02;
    s16 h04;
    s16 h06;
    x32 x08;
    s32 i0C;
    x32 z10;
    s16 h14;
    s16 h16;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C95A1C;

/* code: stride 112 from func_008f0d5c, func_00a9c3d4; 9 records to the next reference */
typedef struct Rec_00C96940 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    u32 u30;
    x32 z34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    u32 u68;
    x32 z6C;
} Rec_00C96940;

/* code: fields at fixed offsets (func_008f0d5c) */
typedef struct Glob_00C97774 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00C97774;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c7c5c; extent to the next reference or pointer */
typedef struct Arr_00C977D8 {
    u32 v;
} Arr_00C977D8;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9787C {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9787C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c80ac; extent to the next reference or pointer */
typedef struct Arr_00C9799C {
    u32 v;
} Arr_00C9799C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c80ac; extent to the next reference or pointer */
typedef struct Arr_00C979B4 {
    u32 v;
} Arr_00C979B4;

/* code: stride 4 from func_008dde9c; 8 records to the next reference */
typedef struct Rec_00C97AD8 {
    u32 u00;
} Rec_00C97AD8;

/* code: stride 4 from func_008dde9c; 8 records to the next reference */
typedef struct Rec_00C97BA0 {
    u32 u00;
} Rec_00C97BA0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in updateFadeState_008c885c; extent to the next reference or pointer */
typedef struct Arr_00C97C20 {
    u32 v;
} Arr_00C97C20;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C97CC4 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C97CC4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c8cac; extent to the next reference or pointer */
typedef struct Arr_00C97DE4 {
    u32 v;
} Arr_00C97DE4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_008c8cac; extent to the next reference or pointer */
typedef struct Arr_00C97DFC {
    u32 v;
} Arr_00C97DFC;

/* code: stride 4 from func_008dde9c; 8 records to the next reference */
typedef struct Rec_00C97F20 {
    u32 u00;
} Rec_00C97F20;

/* code: stride 4 from func_008dde9c; 8 records to the next reference */
typedef struct Rec_00C97FE8 {
    u32 u00;
} Rec_00C97FE8;

/* periodic: 9 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C98A28 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C98A28;

/* periodic: 8 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C98EA8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C98EA8;

/* periodic: 19 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C99708 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C99708;

/* periodic: 19 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C99968 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C99968;

/* periodic: 17 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C99BC8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C99BC8;

/* periodic: 18 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C99DE8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C99DE8;

/* periodic: 18 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C9A028 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C9A028;

/* periodic: 14 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C9A268 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C9A268;

/* periodic: 11 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C9A428 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C9A428;

/* periodic: 15 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C9A588 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C9A588;

/* periodic: 20 records of 32 bytes, columns JHIZZIJZ */
typedef struct Rec_00C9A768 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    x32 z1C;
} Rec_00C9A768;

/* periodic: 10 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C9A9E8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C9A9E8;

/* periodic: 15 records of 32 bytes, columns JHIZZIIZ */
typedef struct Rec_00C9AB28 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    x32 z1C;
} Rec_00C9AB28;

/* periodic: 11 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C9AD08 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C9AD08;

/* periodic: 11 records of 32 bytes, columns JHIZZIII */
typedef struct Rec_00C9AE68 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s32 i18;
    s32 i1C;
} Rec_00C9AE68;

/* periodic: 17 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C9AFC8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C9AFC8;

/* periodic: 18 records of 32 bytes, columns JHIZZIJI */
typedef struct Rec_00C9B1E8 {
    s16 h00;
    s16 h02;
    x32 x04;
    s32 i08;
    x32 z0C;
    x32 z10;
    s32 i14;
    s16 h18;
    s16 h1A;
    s32 i1C;
} Rec_00C9B1E8;

/* periodic: 5 records of 156 bytes, columns JHHHJHIIJHHHJJIIJHHJHJIZJHHHJHIIPHJHHHZ */
typedef struct Rec_00C9B548 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    x32 x0C;
    s16 h10;
    s16 h12;
    x32 x14;
    s32 i18;
    s32 i1C;
    s16 h20;
    s16 h22;
    x32 x24;
    x32 x28;
    x32 x2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s32 i38;
    s32 i3C;
    s16 h40;
    s16 h42;
    x32 x44;
    x32 x48;
    s16 h4C;
    s16 h4E;
    x32 x50;
    s16 h54;
    s16 h56;
    s32 i58;
    x32 z5C;
    s16 h60;
    s16 h62;
    x32 x64;
    x32 x68;
    x32 x6C;
    s16 h70;
    s16 h72;
    x32 x74;
    s32 i78;
    s32 i7C;
    ptr p80;
    x32 x84;
    s16 h88;
    s16 h8A;
    x32 x8C;
    x32 x90;
    x32 x94;
    x32 z98;
} Rec_00C9B548;

/* periodic: 5 records of 16 bytes, columns JHHF */
typedef struct Rec_00C9BBC8 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    f32 f0C;
} Rec_00C9BBC8;

/* periodic: 5 records of 16 bytes, columns JHHF */
typedef struct Rec_00C9BC18 {
    s16 h00;
    s16 h02;
    x32 x04;
    x32 x08;
    f32 f0C;
} Rec_00C9BC18;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BCB0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BCB0;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BCD0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BCD0;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BCF0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BCF0;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BD10 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BD10;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BD30 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BD30;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BD50 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BD50;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BD70 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BD70;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BD90 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BD90;

/* periodic: 5 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BDB0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BDB0;

/* periodic: 5 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BDD8 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BDD8;

/* periodic: 11 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BE00 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BE00;

/* periodic: 5 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BE58 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BE58;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BE80 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BE80;

/* periodic: 7 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BEA0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BEA0;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BF20 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BF20;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BF40 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BF40;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BF60 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BF60;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BF80 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BF80;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BFA0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BFA0;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BFC0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BFC0;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9BFE0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9BFE0;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9C000 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9C000;

/* periodic: 5 records of 8 bytes, columns FJ */
typedef struct Rec_00C9C020 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9C020;

/* periodic: 5 records of 8 bytes, columns FJ */
typedef struct Rec_00C9C048 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9C048;

/* periodic: 11 records of 8 bytes, columns FJ */
typedef struct Rec_00C9C070 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9C070;

/* periodic: 5 records of 8 bytes, columns FJ */
typedef struct Rec_00C9C0C8 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9C0C8;

/* periodic: 4 records of 8 bytes, columns FJ */
typedef struct Rec_00C9C0F0 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9C0F0;

/* periodic: 7 records of 8 bytes, columns FJ */
typedef struct Rec_00C9C110 {
    f32 f00;
    s16 h04;
    s16 h06;
} Rec_00C9C110;

/* code: fields at fixed offsets (func_009794bc) */
typedef struct Glob_00C9C4B8 {
    x16 x00;
    u16 u02;
    x16 x04;
    u16 u06;
} Glob_00C9C4B8;

/* code: fields at fixed offsets (func_009794bc) */
typedef struct Glob_00C9C570 {
    u16 u00;
    u16 u02;
} Glob_00C9C570;

/* code: fields at fixed offsets (func_00978a00) */
typedef struct Glob_00C9C684 {
    u16 u00;
    u16 u02;
    u16 u04;
    x16 x06;
} Glob_00C9C684;

/* periodic: 17 records of 8 bytes, columns ZI */
typedef struct Rec_00C9C758 {
    x32 z00;
    s32 i04;
} Rec_00C9C758;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009c4074; extent to the next reference or pointer */
typedef struct Arr_00C9C7F0 {
    u32 v;
} Arr_00C9C7F0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uShell002_vf9; extent to the next reference or pointer */
typedef struct Arr_00C9C7F8 {
    u32 v;
} Arr_00C9C7F8;

/* code: fields at fixed offsets (func_009c0b28) */
typedef struct Glob_00C9C808 {
    f32 f00;
    f32 f04;
} Glob_00C9C808;

/* code: fields at fixed offsets (func_009c1384) */
typedef struct Glob_00C9C828 {
    f32 f00;
    f32 f04;
} Glob_00C9C828;

/* code: fields at fixed offsets (func_009c16e8) */
typedef struct Glob_00C9C848 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
} Glob_00C9C848;

/* code: fields at fixed offsets (func_009c16e8) */
typedef struct Glob_00C9C8C0 {
    f32 f00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00C9C8C0;

/* code: fields at fixed offsets (uShell028_setupParts) */
typedef struct Glob_00C9C930 {
    f32 f00;
    f32 f04;
} Glob_00C9C930;

/* code: fields at fixed offsets (uShell028_setupParts) */
typedef struct Glob_00C9C958 {
    f32 f00;
    f32 f04;
} Glob_00C9C958;

/* code: fields at fixed offsets (uShell028_setupParts) */
typedef struct Glob_00C9C980 {
    f32 f00;
    f32 f04;
} Glob_00C9C980;

/* code: fields at fixed offsets (uShell028_setupParts) */
typedef struct Glob_00C9C9A8 {
    f32 f00;
    f32 f04;
} Glob_00C9C9A8;

/* code: fields at fixed offsets (uShell028_setupParts) */
typedef struct Glob_00C9C9C8 {
    f32 f00;
    f32 f04;
} Glob_00C9C9C8;

/* code: fields at fixed offsets (uShell028_setupParts) */
typedef struct Glob_00C9C9E8 {
    f32 f00;
    f32 f04;
} Glob_00C9C9E8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uShell004_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9CA18 {
    u32 v;
} Arr_00C9CA18;

/* periodic: 7 records of 12 bytes, columns HFI */
typedef struct Rec_00C9CAF8 {
    x32 x00;
    f32 f04;
    s32 i08;
} Rec_00C9CAF8;

/* periodic: 7 records of 12 bytes, columns HFI */
typedef struct Rec_00C9CB50 {
    x32 x00;
    f32 f04;
    s32 i08;
} Rec_00C9CB50;

/* periodic: 7 records of 12 bytes, columns IFI */
typedef struct Rec_00C9CBA8 {
    s32 i00;
    f32 f04;
    s32 i08;
} Rec_00C9CBA8;

/* periodic: 7 records of 12 bytes, columns IFI */
typedef struct Rec_00C9CC00 {
    s32 i00;
    f32 f04;
    s32 i08;
} Rec_00C9CC00;

/* code: fields at fixed offsets (func_00a63c20) */
typedef struct Glob_00C9CCB4 {
    u32 u00;
} Glob_00C9CCB4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in setupActionState, startQuest_009d39e4; extent to the next reference or pointer */
typedef struct Arr_00C9CEB4 {
    u32 v;
} Arr_00C9CEB4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uShell005_createParts; extent to the next reference or pointer */
typedef struct Arr_00C9D008 {
    u32 v;
} Arr_00C9D008;

/* code: indexed u16 array (stride 2) in uShell005_vf6; extent to next reference */
typedef struct Arr_00C9D2A8 {
    u16 v;
} Arr_00C9D2A8;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in uShell005_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9D358 {
    f32 v;
} Arr_00C9D358;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in uShell005_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9D368 {
    f32 v;
} Arr_00C9D368;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in uShell005_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9D378 {
    f32 v;
} Arr_00C9D378;

/* code: indexed u16 array (stride 2) in func_009d4544; extent to next reference */
typedef struct Arr_00C9D400 {
    u16 v;
} Arr_00C9D400;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D424 {
    f32 f00;
    x16 x04;
    s16 s06;
} Glob_00C9D424;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D454 {
    f32 f00;
} Glob_00C9D454;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D484 {
    u32 u00;
} Glob_00C9D484;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D4B4 {
    u32 u00;
} Glob_00C9D4B4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D4E4 {
    u32 u00;
} Glob_00C9D4E4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D514 {
    u32 u00;
} Glob_00C9D514;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D544 {
    u32 u00;
} Glob_00C9D544;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D574 {
    u32 u00;
} Glob_00C9D574;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D5A4 {
    u32 u00;
} Glob_00C9D5A4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D5D4 {
    u32 u00;
} Glob_00C9D5D4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D604 {
    u32 u00;
} Glob_00C9D604;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D634 {
    u32 u00;
} Glob_00C9D634;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D664 {
    u32 u00;
} Glob_00C9D664;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D694 {
    u32 u00;
} Glob_00C9D694;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D6C4 {
    u32 u00;
} Glob_00C9D6C4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D6F4 {
    u32 u00;
} Glob_00C9D6F4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D724 {
    u32 u00;
} Glob_00C9D724;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D754 {
    u32 u00;
} Glob_00C9D754;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D784 {
    u32 u00;
} Glob_00C9D784;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D7B4 {
    u32 u00;
} Glob_00C9D7B4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D7E4 {
    u32 u00;
} Glob_00C9D7E4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D814 {
    u32 u00;
} Glob_00C9D814;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D844 {
    u32 u00;
} Glob_00C9D844;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D874 {
    u32 u00;
} Glob_00C9D874;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D8A4 {
    u32 u00;
} Glob_00C9D8A4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D8D4 {
    u32 u00;
} Glob_00C9D8D4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D904 {
    u32 u00;
} Glob_00C9D904;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D934 {
    u32 u00;
} Glob_00C9D934;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D964 {
    u32 u00;
} Glob_00C9D964;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9D994 {
    u32 u00;
} Glob_00C9D994;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DA54 {
    u32 u00;
} Glob_00C9DA54;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DA84 {
    u32 u00;
} Glob_00C9DA84;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DAB4 {
    u32 u00;
} Glob_00C9DAB4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DAE4 {
    u32 u00;
} Glob_00C9DAE4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DB14 {
    u32 u00;
} Glob_00C9DB14;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DB44 {
    u32 u00;
} Glob_00C9DB44;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DB74 {
    u32 u00;
} Glob_00C9DB74;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DBA4 {
    u32 u00;
} Glob_00C9DBA4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DBD4 {
    u32 u00;
} Glob_00C9DBD4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DC04 {
    u32 u00;
} Glob_00C9DC04;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DC34 {
    u32 u00;
} Glob_00C9DC34;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DC64 {
    u32 u00;
} Glob_00C9DC64;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DCC4 {
    u32 u00;
} Glob_00C9DCC4;

/* code: fields at fixed offsets (func_009d4f14, func_00a64e44) */
typedef struct Glob_00C9DCF4 {
    u32 u00;
} Glob_00C9DCF4;

/* code: stride 4 from func_009d4544; 3 records to the next reference */
typedef struct Rec_00C9DD70 {
    u16 u00;
    s16 s02;
} Rec_00C9DD70;

/* code: stride 16 from func_009d4a6c; 7 records to the next reference */
typedef struct Rec_00C9DD7C {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Rec_00C9DD7C;

/* code: fields at fixed offsets (updateEffect_009d50b8) */
typedef struct Glob_00C9DDEC {
    f32 f00;
    f32 f04;
} Glob_00C9DDEC;

/* code: fields at fixed offsets (updateEffect_009d50b8) */
typedef struct Glob_00C9DE04 {
    f32 f00;
    f32 f04;
} Glob_00C9DE04;

/* code: indexed u16 array (stride 2) in func_009d87e0; extent to next reference */
typedef struct Arr_00C9DED8 {
    u16 v;
} Arr_00C9DED8;

/* code: indexed u16 array (stride 2) in func_009d87e0; extent to next reference */
typedef struct Arr_00C9DF04 {
    u16 v;
} Arr_00C9DF04;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009d9e78; extent to the next reference or pointer */
typedef struct Arr_00C9DFA8 {
    u32 v;
} Arr_00C9DFA8;

/* code: stride 8 from func_009d9e78, loadResource_009da4d8; 5 records to the next reference */
typedef struct Rec_00C9DFD0 {
    u8 u00;
    x8 x01;
    x16 x02;
    u32 u04;
} Rec_00C9DFD0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00a652d8, uShell022_setupParts_009dc740; extent to the next reference or pointer */
typedef struct Arr_00C9E040 {
    u32 v;
} Arr_00C9E040;

/* code: stride 8 from func_00a65578, uShell013_vf6; 11 records to the next reference */
typedef struct Rec_00C9E0A0 {
    u32 u00;
    s32 i04;
} Rec_00C9E0A0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009e137c; extent to the next reference or pointer */
typedef struct Arr_00C9E100 {
    u32 v;
} Arr_00C9E100;

/* code: stride 12 from func_009e137c, uShell015_vf6; 4 records to the next reference */
typedef struct Rec_00C9E118 {
    u32 u00;
    f32 f04;
    f32 f08;
} Rec_00C9E118;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_009e3220; extent to the next reference or pointer */
typedef struct Arr_00C9E3E0 {
    f32 v;
} Arr_00C9E3E0;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in func_009e3220; extent to the next reference or pointer */
typedef struct Arr_00C9E450 {
    f32 v;
} Arr_00C9E450;

/* code: stride 8 from func_009e5840, func_009e6008, func_009e65f4; 8 records to the next reference */
typedef struct Rec_00C9E8D8 {
    u32 u00;
    u32 u04;
} Rec_00C9E8D8;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in uShell017_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9E928 {
    f32 v;
} Arr_00C9E928;

/* code: stride 8 from uShell022_vf6; 3 records to the next reference */
typedef struct Rec_00C9E998 {
    f32 f00;
    f32 f04;
} Rec_00C9E998;

/* code: fields at fixed offsets (updateEffect_009e8690) */
typedef struct Glob_00C9E9B0 {
    f32 f00;
    f32 f04;
} Glob_00C9E9B0;

/* code: fields at fixed offsets (updateEffect_009e8690) */
typedef struct Glob_00C9E9C8 {
    f32 f00;
    f32 f04;
} Glob_00C9E9C8;

/* code: stride 8 from func_00a65d48, uShell022_vf6; 5 records to the next reference */
typedef struct Rec_00C9EA00 {
    u32 u00;
    u32 u04;
} Rec_00C9EA00;

/* code: stride 32 from func_009eb6f4, func_009edac8, uShell012_updateMove; 16 records to the next reference */
typedef struct Rec_00C9EA78 {
    u16 u00;
    s16 s02;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    s16 s1C;
    u8 u1E;
    x8 x1F;
} Rec_00C9EA78;

/* periodic: 6 records of 16 bytes, columns IFZH */
typedef struct Rec_00C9EC78 {
    s32 i00;
    f32 f04;
    x32 z08;
    x32 x0C;
} Rec_00C9EC78;

/* code: stride 8 from func_009ee03c; 16 records to the next reference */
typedef struct Rec_00C9ED40 {
    s32 i00;
    u32 u04;
} Rec_00C9ED40;

/* periodic: 7 records of 12 bytes, columns IFI */
typedef struct Rec_00C9EE00 {
    s32 i00;
    f32 f04;
    s32 i08;
} Rec_00C9EE00;

/* code: stride 16 from func_009f1678; 6 records to the next reference */
typedef struct Rec_00C9EE68 {
    f32 f00;
    f32 f04;
    f32 f08;
    u16 u0C;
    x16 x0E;
} Rec_00C9EE68;

/* code: stride 16 from uShell040_update; 6 records to the next reference */
typedef struct Rec_00C9EEC8 {
    f32 f00;
    f32 f04;
    f32 f08;
    s32 i0C;
} Rec_00C9EEC8;

/* periodic: 7 records of 12 bytes, columns HFI */
typedef struct Rec_00C9EF30 {
    x32 x00;
    f32 f04;
    s32 i08;
} Rec_00C9EF30;

/* code: fields at fixed offsets (func_009f2904) */
typedef struct Glob_00C9EF98 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C9EF98;

/* code: fields at fixed offsets (uShell048_vf9) */
typedef struct Glob_00C9EFE8 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Glob_00C9EFE8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in initQuestState_009f4c24, uShell052_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9F048 {
    u32 v;
} Arr_00C9F048;

/* code: stride 16 from uShell052_updateShell; 3 records to the next reference */
typedef struct Rec_00C9F060 {
    f32 f00;
    f32 f04;
    f32 f08;
    f32 f0C;
} Rec_00C9F060;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in initState_009f5430, uShell053_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9F090 {
    u32 v;
} Arr_00C9F090;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uShell053_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9F098 {
    u32 v;
} Arr_00C9F098;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uShell054_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9F0CC {
    u32 v;
} Arr_00C9F0CC;

/* code: indexed u16 array (stride 2) in uShell054_vf6; extent to next reference */
typedef struct Arr_00C9F0E0 {
    u16 v;
} Arr_00C9F0E0;

/* code: indexed f32 array (ldr [base, i, lsl #2]) in uShell054_vf6; extent to the next reference or pointer */
typedef struct Arr_00C9F0F0 {
    f32 v;
} Arr_00C9F0F0;

/* periodic: 7 records of 12 bytes, columns HFI */
typedef struct Rec_00C9F118 {
    x32 x00;
    f32 f04;
    s32 i08;
} Rec_00C9F118;

/* periodic: 7 records of 12 bytes, columns HFI */
typedef struct Rec_00C9F170 {
    x32 x00;
    f32 f04;
    s32 i08;
} Rec_00C9F170;

/* code: fields at fixed offsets (func_001f2890, func_003437c8, func_00398ef8) */
typedef struct Glob_00C9F290 {
    u32 u00;
} Glob_00C9F290;

/* code: fields at fixed offsets (func_00a5f47c) */
typedef struct Glob_00C9F2A4 {
    u32 u00;
} Glob_00C9F2A4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_009bd3f4, func_009bd4e4; extent to the next reference or pointer */
typedef struct Arr_00C9F300 {
    u32 v;
} Arr_00C9F300;

/* code: fields at fixed offsets (func_00502668, func_00502ac0) */
typedef struct Glob_00C9F358 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00C9F358;

/* code: fields at fixed offsets (MtHeapAllocator_vf8, func_0010c74c, func_0010c7d8) */
typedef struct Glob_00C9F3AC {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00C9F3AC;

/* code: fields at fixed offsets (initRandomTables) */
typedef struct Glob_00C9F404 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00C9F404;

/* code: stride 1024 from initRandomTables; 2 records to the next reference */
typedef struct Rec_00C9F44C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    x32 x10;
    x32 x14;
    x32 x18;
    x32 x1C;
    x32 x20;
    x32 x24;
    x32 x28;
    x32 x2C;
    x32 x30;
    x32 x34;
    x32 x38;
    x32 x3C;
    x32 x40;
    x32 x44;
    x32 x48;
    x32 x4C;
    x32 x50;
    x32 x54;
    x32 x58;
    x32 x5C;
    x32 x60;
    x32 x64;
    x32 x68;
    x32 x6C;
    x32 x70;
    x32 x74;
    x32 x78;
    x32 x7C;
    x32 x80;
    x32 x84;
    x32 x88;
    x32 x8C;
    x32 x90;
    x32 x94;
    x32 x98;
    x32 x9C;
    x32 xA0;
    x32 xA4;
    x32 xA8;
    x32 xAC;
    x32 xB0;
    x32 xB4;
    x32 xB8;
    x32 xBC;
    x32 xC0;
    x32 xC4;
    x32 xC8;
    x32 xCC;
    x32 xD0;
    x32 xD4;
    x32 xD8;
    x32 xDC;
    x32 xE0;
    x32 xE4;
    x32 xE8;
    x32 xEC;
    x32 xF0;
    x32 xF4;
    x32 xF8;
    x32 xFC;
    x32 x100;
    x32 x104;
    x32 x108;
    x32 x10C;
    x32 x110;
    x32 x114;
    x32 x118;
    x32 x11C;
    x32 x120;
    x32 x124;
    x32 x128;
    x32 x12C;
    x32 x130;
    x32 x134;
    x32 x138;
    x32 x13C;
    x32 x140;
    x32 x144;
    x32 x148;
    x32 x14C;
    x32 x150;
    x32 x154;
    x32 x158;
    x32 x15C;
    x32 x160;
    x32 x164;
    x32 x168;
    x32 x16C;
    x32 x170;
    x32 x174;
    x32 x178;
    x32 x17C;
    x32 x180;
    x32 x184;
    x32 x188;
    x32 x18C;
    x32 x190;
    x32 x194;
    x32 x198;
    x32 x19C;
    x32 x1A0;
    x32 x1A4;
    x32 x1A8;
    x32 x1AC;
    x32 x1B0;
    x32 x1B4;
    x32 x1B8;
    x32 x1BC;
    x32 x1C0;
    x32 x1C4;
    x32 x1C8;
    x32 x1CC;
    x32 x1D0;
    x32 x1D4;
    x32 x1D8;
    x32 x1DC;
    x32 x1E0;
    x32 x1E4;
    x32 x1E8;
    x32 x1EC;
    x32 x1F0;
    x32 x1F4;
    x32 x1F8;
    x32 x1FC;
    x32 x200;
    x32 x204;
    x32 x208;
    x32 x20C;
    x32 x210;
    x32 x214;
    x32 x218;
    x32 x21C;
    x32 x220;
    x32 x224;
    x32 x228;
    x32 x22C;
    x32 x230;
    x32 x234;
    x32 x238;
    x32 x23C;
    x32 x240;
    x32 x244;
    x32 x248;
    x32 x24C;
    x32 x250;
    x32 x254;
    x32 x258;
    x32 x25C;
    x32 x260;
    x32 x264;
    x32 x268;
    x32 x26C;
    x32 x270;
    x32 x274;
    x32 x278;
    x32 x27C;
    x32 x280;
    x32 x284;
    x32 x288;
    x32 x28C;
    x32 x290;
    x32 x294;
    x32 x298;
    x32 x29C;
    x32 x2A0;
    x32 x2A4;
    x32 x2A8;
    x32 x2AC;
    x32 x2B0;
    x32 x2B4;
    x32 x2B8;
    x32 x2BC;
    x32 x2C0;
    x32 x2C4;
    x32 x2C8;
    x32 x2CC;
    x32 x2D0;
    x32 x2D4;
    x32 x2D8;
    x32 x2DC;
    x32 x2E0;
    x32 x2E4;
    x32 x2E8;
    x32 x2EC;
    x32 x2F0;
    x32 x2F4;
    x32 x2F8;
    x32 x2FC;
    x32 x300;
    x32 x304;
    x32 x308;
    x32 x30C;
    x32 x310;
    x32 x314;
    x32 x318;
    x32 x31C;
    x32 x320;
    x32 x324;
    x32 x328;
    x32 x32C;
    x32 x330;
    x32 x334;
    x32 x338;
    x32 x33C;
    x32 x340;
    x32 x344;
    x32 x348;
    x32 x34C;
    x32 x350;
    x32 x354;
    x32 x358;
    x32 x35C;
    x32 x360;
    x32 x364;
    x32 x368;
    x32 x36C;
    x32 x370;
    x32 x374;
    x32 x378;
    x32 x37C;
    x32 x380;
    x32 x384;
    x32 x388;
    x32 x38C;
    x32 x390;
    x32 x394;
    x32 x398;
    x32 x39C;
    x32 x3A0;
    x32 x3A4;
    x32 x3A8;
    x32 x3AC;
    x32 x3B0;
    x32 x3B4;
    x32 x3B8;
    x32 x3BC;
    x32 x3C0;
    x32 x3C4;
    x32 x3C8;
    x32 x3CC;
    x32 x3D0;
    x32 x3D4;
    x32 x3D8;
    x32 x3DC;
    x32 x3E0;
    x32 x3E4;
    x32 x3E8;
    x32 x3EC;
    x32 x3F0;
    x32 x3F4;
    x32 x3F8;
    x32 x3FC;
} Rec_00C9F44C;

/* code: fields at fixed offsets (calcSha1_00a3ab90) */
typedef struct Glob_00CA044C {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
    u32 u10;
} Glob_00CA044C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in cEffectUnitGenerator_update, cEffectUnitGenerator_updateEffectUnit_003fdb34, cEffectUnitGenerator_updateGenerate; extent to the next reference or pointer */
typedef struct Arr_00CA056C {
    u32 v;
} Arr_00CA056C;

/* code: fields at fixed offsets (func_0097c370, func_0097c548) */
typedef struct Glob_00CA85D8 {
    u32 u00;
} Glob_00CA85D8;

/* code: fields at fixed offsets (func_0046c4f8) */
typedef struct Glob_00CA85F8 {
    u32 u00;
} Glob_00CA85F8;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in uQuestNpc_findFreeNpcSlot; extent to the next reference or pointer */
typedef struct Arr_00CA8648 {
    u32 v;
} Arr_00CA8648;

/* code: fields at fixed offsets (MtCollisionUtil_MtListElement_dtor, MtFile_FileInfo_dtor_005aafe8, MtHeapAllocator_vf33) */
typedef struct Glob_00CA8780 {
    u32 u00;
} Glob_00CA8780;

/* code: fields at fixed offsets (func_00a5173c) */
typedef struct Glob_00CA879C {
    u32 u00;
} Glob_00CA879C;

/* code: fields at fixed offsets (func_00a621f4) */
typedef struct Glob_00CA87B0 {
    u32 u00;
} Glob_00CA87B0;

/* code: fields at fixed offsets (aViewer_vf7, acquireResource, addRef) */
typedef struct Glob_00CA87C0 {
    s8 s00;
    x8 x01;
    x16 x02;
} Glob_00CA87C0;

/* code: fields at fixed offsets (splitString) */
typedef struct Glob_00CA87F4 {
    u32 u00;
} Glob_00CA87F4;

/* code: fields at fixed offsets (cGUIFontFilterGradationOverlay_vf8, cGUIFontFilterTextureBlend_vf8, cGUIInstMessage_vf12) */
typedef struct Glob_00CA8800 {
    u32 u00;
} Glob_00CA8800;

/* code: stride 20 from cGUIFontFilterGradationOverlay_vf10, cGUIFontFilterGradationOverlay_vf8, cGUIFontFilterTextureBlend_vf10; 2 records to the next reference */
typedef struct Rec_00CA8808 {
    u32 u00;
    u32 u04;
    u32 u08;
    s32 i0C;
    s32 i10;
} Rec_00CA8808;

/* code: table[i][j] of u32 (stride 20, element 4) in cGUIInstAnimation_vf12, cGUIInstAnimation_vf13, func_00539c78; extent to next reference */
typedef struct Tab_00CA8830 {
    u32 v[5];
} Tab_00CA8830;

/* code: fields at fixed offsets (nZone_cLayoutElement_vf4) */
typedef struct Glob_00CA88D0 {
    u32 u00;
} Glob_00CA88D0;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in rGUIFont_vf11, updateLoad_00951118; extent to the next reference or pointer */
typedef struct Arr_00CA88E4 {
    u32 v;
} Arr_00CA88E4;

/* code: fields at fixed offsets (func_00540f40) */
typedef struct Glob_00CA892C {
    u32 u00;
} Glob_00CA892C;

/* code: fields at fixed offsets (aFreeQuest_vf8, aLobby_vf8, aQuest_vf8) */
typedef struct Glob_00CA8960 {
    u32 u00;
} Glob_00CA8960;

/* code: fields at fixed offsets (aAppAreaBase_vf9, aBoot_vf9, aStartMenu_vf6) */
typedef struct Glob_00CA898C {
    u32 u00;
} Glob_00CA898C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_005a055c; extent to the next reference or pointer */
typedef struct Arr_00CA8990 {
    u32 v;
} Arr_00CA8990;

/* code: fields at fixed offsets (func_005a1948) */
typedef struct Glob_00CA8A90 {
    u32 u00;
} Glob_00CA8A90;

/* code: fields at fixed offsets (func_0097c648) */
typedef struct Glob_00CA8BC8 {
    u32 u00;
} Glob_00CA8BC8;

/* code: fields at fixed offsets (func_00ab0cf8, func_00ab106c, func_00ab1424) */
typedef struct Glob_00CA8BEC {
    u32 u00;
    u32 u04;
} Glob_00CA8BEC;

/* code: fields at fixed offsets (connectToServer, exitThread, func_00100244) */
typedef struct Glob_00CA8BF8 {
    x8 x00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
    x8 x08;
    u8 u09;
    u8 u0A;
    s8 s0B;
    s8 s0C;
    u8 u0D;
    u8 u0E;
    u8 u0F;
    u8 u10;
    x8 x11;
    x8 x12;
    s8 s13;
    u8 u14;
    x8 x15;
    x16 x16;
    x32 x18;
    u8 u1C;
    u8 u1D;
    x16 x1E;
    u32 u20;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
} Glob_00CA8BF8;

/* code: fields at fixed offsets (func_0010c000, func_0010c074, sendSyncRequest_0050a8f0) */
typedef struct Glob_00CA8D84 {
    u8 u00;
    u8 u01;
    x16 x02;
} Glob_00CA8D84;

/* code: fields at fixed offsets (func_004e5dec, func_004e6b78, func_004e6d5c) */
typedef struct Glob_00CA8D90 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
} Glob_00CA8D90;

/* code: fields at fixed offsets (func_00a4feac) */
typedef struct Glob_00CA8DC4 {
    u32 u00;
} Glob_00CA8DC4;

/* code: fields at fixed offsets (func_00105bd4, func_004e02f4, initFsUser) */
typedef struct Glob_00CA8DDC {
    u32 u00;
    u32 u04;
} Glob_00CA8DDC;

/* code: fields at fixed offsets (func_0010336c, func_00105c08, func_004e17d4) */
typedef struct Glob_00CA8DE8 {
    u8 u00;
    u8 u01;
    x16 x02;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00CA8DE8;

/* code: fields at fixed offsets (func_004ed55c, func_004ed59c, func_004ed5c4) */
typedef struct Glob_00CA8E0C {
    u8 u00;
    u8 u01;
    x16 x02;
} Glob_00CA8E0C;

/* code: fields at fixed offsets (func_001021a4, func_001021cc) */
typedef struct Glob_00CA9550 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00CA9550;

/* code: fields at fixed offsets (initIdentityMatrix, sendServiceRequest_005052a0, sendSyncRequest_00505104) */
typedef struct Glob_00CA956C {
    u8 u00;
    u8 u01;
    x16 x02;
} Glob_00CA956C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in compareStringNoCase_00134610, createNode_0099424c, mapString; extent to the next reference or pointer */
typedef struct Arr_00CA957C {
    u32 v;
} Arr_00CA957C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in convertString, strcmpIgnoreCase; extent to the next reference or pointer */
typedef struct Arr_00CA997C {
    u32 v;
} Arr_00CA997C;

/* code: fields at fixed offsets (castRayY_00555630, castRayY_005558ec, func_00559b8c) */
typedef struct Glob_00CA9DA0 {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
} Glob_00CA9DA0;

/* code: fields at fixed offsets (castRayY_00555630, castRayY_005558ec, func_00559b8c) */
typedef struct Glob_00CA9DC0 {
    x16 x00;
    u16 u02;
    u16 u04;
    u16 u06;
    u16 u08;
    x16 x0A;
} Glob_00CA9DC0;

/* code: fields at fixed offsets (func_00559b8c, processNetPacket, raycastY) */
typedef struct Glob_00CA9DF4 {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
} Glob_00CA9DF4;

/* code: fields at fixed offsets (func_00559b8c, processNetPacket, raycastY) */
typedef struct Glob_00CA9E14 {
    x16 x00;
    u16 u02;
    u16 u04;
    u16 u06;
    u16 u08;
    x16 x0A;
} Glob_00CA9E14;

/* code: fields at fixed offsets (castRayY, func_00556920, func_00559b8c) */
typedef struct Glob_00CA9E6C {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
} Glob_00CA9E6C;

/* code: fields at fixed offsets (castRayY, func_00556920, func_00559b8c) */
typedef struct Glob_00CA9E94 {
    x16 x00;
    u16 u02;
    u16 u04;
    u16 u06;
    u16 u08;
    x16 x0A;
} Glob_00CA9E94;

/* code: fields at fixed offsets (castGroundRay, castRayY, func_00556920) */
typedef struct Glob_00CA9EAC {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
    x32 x08;
    x32 x0C;
    x32 x10;
    x16 x14;
    u16 u16;
    u16 u18;
    u16 u1A;
    u16 u1C;
    x16 x1E;
} Glob_00CA9EAC;

/* code: fields at fixed offsets (castRayDown, castRayY_00556450, func_00556920) */
typedef struct Glob_00CA9ECC {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
    x32 x08;
    x16 x0C;
    u16 u0E;
    u16 u10;
    u16 u12;
    u16 u14;
    x16 x16;
} Glob_00CA9ECC;

/* code: fields at fixed offsets (castRayY_00556104, castRayY_00559044, func_00556920) */
typedef struct Glob_00CA9EF0 {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
    x32 x08;
    x32 x0C;
    x32 x10;
    x32 x14;
    x16 x18;
    u16 u1A;
    u16 u1C;
    u16 u1E;
    u16 u20;
    x16 x22;
} Glob_00CA9EF0;

/* code: fields at fixed offsets (castRay_005511ec, dispatchMessage_00550868, func_00551720) */
typedef struct Glob_00CA9F68 {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
} Glob_00CA9F68;

/* code: fields at fixed offsets (castRay_005511ec, dispatchMessage_00550868, func_00551720) */
typedef struct Glob_00CA9F8C {
    x16 x00;
    u16 u02;
    u16 u04;
    u16 u06;
    u16 u08;
    x16 x0A;
} Glob_00CA9F8C;

/* code: fields at fixed offsets (dispatchMessage_00550868, func_00551720, raycastDown) */
typedef struct Glob_00CA9FA4 {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
    x16 x08;
    u16 u0A;
    u16 u0C;
    u16 u0E;
    u16 u10;
    x16 x12;
} Glob_00CA9FA4;

/* code: fields at fixed offsets (castRayY_005503a4, dispatchMessage_00550868, raycastDown) */
typedef struct Glob_00CA9FC4 {
    u16 u00;
    u16 u02;
    u16 u04;
    u16 u06;
    x32 x08;
    x32 x0C;
    x32 x10;
    x16 x14;
    u16 u16;
    u16 u18;
    u16 u1A;
    u16 u1C;
    x16 x1E;
} Glob_00CA9FC4;

/* code: fields at fixed offsets (func_00a0bf08) */
typedef struct Glob_00CAA00C {
    u32 u00;
} Glob_00CAA00C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_0053afb4; extent to the next reference or pointer */
typedef struct Arr_00CAA064 {
    u32 v;
} Arr_00CAA064;

/* code: fields at fixed offsets (func_004efe80, func_004f5a4c, func_00a77800) */
typedef struct Glob_00CAA138 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00CAA138;

/* code: fields at fixed offsets (func_004f120c, func_004f1710, init_004f17c8) */
typedef struct Glob_00CAA13C {
    u8 u00;
    x8 x01;
    x16 x02;
    u32 u04;
    u32 u08;
} Glob_00CAA13C;

/* code: fields at fixed offsets (func_004f1db4, isEnableButtonId) */
typedef struct Glob_00CAA158 {
    u8 u00;
    u8 u01;
    x16 x02;
} Glob_00CAA158;

/* code: fields at fixed offsets (contains_00a2b578) */
typedef struct Glob_00CAA164 {
    u32 u00;
} Glob_00CAA164;

/* code: fields at fixed offsets (contains_00a2b440) */
typedef struct Glob_00CAA16C {
    u32 u00;
} Glob_00CAA16C;

/* code: fields at fixed offsets (contains_00a2b488) */
typedef struct Glob_00CAA174 {
    u32 u00;
} Glob_00CAA174;

/* code: fields at fixed offsets (contains_00a2b4d0) */
typedef struct Glob_00CAA17C {
    u32 u00;
} Glob_00CAA17C;

/* code: fields at fixed offsets (func_004f7818) */
typedef struct Glob_00CAA18C {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00CAA18C;

/* code: fields at fixed offsets (destroy_004f5cd0, downloadFile, func_004f3c10) */
typedef struct Glob_00CAA190 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    x8 x07;
    u32 u08;
} Glob_00CAA190;

/* code: fields at fixed offsets (uMovie_Player_AsyncReader_initAsyncReader) */
typedef struct Glob_00CAA1B0 {
    u32 u00;
} Glob_00CAA1B0;

/* code: fields at fixed offsets (func_004f22b0, func_004f2308) */
typedef struct Glob_00CAA1B4 {
    u32 u00;
} Glob_00CAA1B4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_004f214c; extent to the next reference or pointer */
typedef struct Arr_00CAA1B8 {
    u32 v;
} Arr_00CAA1B8;

/* code: fields at fixed offsets (collectValues, findItemIndex_00ab92b0, func_00a47134) */
typedef struct Glob_00CAA1E4 {
    u32 u00;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00CAA1E4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00a483a4, func_00a4bbec, rGUI_setInstance; extent to the next reference or pointer */
typedef struct Arr_00CAA1F4 {
    u32 v;
} Arr_00CAA1F4;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00a483a4, func_00a4bbec, rGUI_setInstance; extent to the next reference or pointer */
typedef struct Arr_00CAA254 {
    u32 v;
} Arr_00CAA254;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00a483a4, func_00a4bbec, rGUI_setInstance; extent to the next reference or pointer */
typedef struct Arr_00CAA26C {
    u32 v;
} Arr_00CAA26C;

/* code: indexed u32 array (ldr [base, i, lsl #2]) in func_00a483a4, func_00a4bbec, rGUI_setInstance; extent to the next reference or pointer */
typedef struct Arr_00CAA284 {
    u32 v;
} Arr_00CAA284;

/* code: fields at fixed offsets (func_004e8384) */
typedef struct Glob_00CAA540 {
    s8 s00;
    x8 x01;
    x16 x02;
} Glob_00CAA540;

/* code: fields at fixed offsets (func_001040c0, func_00109c6c, func_0010cba4) */
typedef struct Glob_00CB62F4 {
    s8 s00;
    u8 u01;
    s8 s02;
    x8 x03;
    x32 x04;
    x32 x08;
    u32 u0C;
} Glob_00CB62F4;

/* code: fields at fixed offsets (updateInputState_004ed684) */
typedef struct Glob_00CB6324 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00CB6324;

/* code: fields at fixed offsets (func_004e2bb0, func_004e2d64, func_004e371c) */
typedef struct Glob_00CB6328 {
    u8 u00;
    u8 u01;
    u8 u02;
    u8 u03;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
    u8 u08;
    x8 x09;
    x16 x0A;
    u32 u0C;
} Glob_00CB6328;

/* code: stride 8 from findEntryById_004fcf50; 422 records to the next reference */
typedef struct Rec_00CB6394 {
    u16 u00;
    x16 x02;
    s16 h04;
    s16 h06;
} Rec_00CB6394;

/* code: fields at fixed offsets (func_00103510, func_0010353c, func_00103564) */
typedef struct Glob_00CB8F48 {
    u32 u00;
    u32 u04;
} Glob_00CB8F48;

/* code: fields at fixed offsets (createThread_00505c64, func_00505784, func_005057dc) */
typedef struct Glob_00CB8FA8 {
    u32 u00;
} Glob_00CB8FA8;

/* code: fields at fixed offsets (nCollision_cScrGeometryParam_vf4) */
typedef struct Glob_00CB8FC0 {
    u32 u00;
} Glob_00CB8FC0;

/* code: fields at fixed offsets (LockedMap_eraseKey_00af0e7c, ScopedLock_ctor_004f6678, ScopedLock_dtor_004f66e4) */
typedef struct Glob_00CB9094 {
    u32 u00;
} Glob_00CB9094;

/* code: fields at fixed offsets (func_004ef33c) */
typedef struct Glob_00CB90A8 {
    u32 u00;
} Glob_00CB90A8;

/* code: fields at fixed offsets (func_00a61fd4) */
typedef struct Glob_00CB90B4 {
    u32 u00;
} Glob_00CB90B4;

/* code: fields at fixed offsets (func_004f06b0, func_004f06d4) */
typedef struct Glob_00CB90BC {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00CB90BC;

/* code: fields at fixed offsets (insertNode_004eab54) */
typedef struct Glob_00CB90D4 {
    u8 u00;
    x8 x01;
    x16 x02;
} Glob_00CB90D4;

/* code: fields at fixed offsets (func_00507620, func_005076f4, func_005077ac) */
typedef struct Glob_00CB90E0 {
    u32 u00;
} Glob_00CB90E0;

/* code: fields at fixed offsets (applyShakeOffset, func_004e3f10) */
typedef struct Glob_00CB90E4 {
    u8 u00;
    u8 u01;
    u16 u02;
    u16 u04;
    x16 x06;
} Glob_00CB90E4;

/* code: fields at fixed offsets (func_004e2a1c, func_004e3e84, func_004e433c) */
typedef struct Glob_00CB90EC {
    u8 u00;
    x8 x01;
    x16 x02;
    u32 u04;
    u32 u08;
    u32 u0C;
} Glob_00CB90EC;

/* code: fields at fixed offsets (cColliderGeometryParam_vf4, cColliderNodeParam_vf4) */
typedef struct Glob_00CB9100 {
    u32 u00;
    u32 u04;
} Glob_00CB9100;

/* code: fields at fixed offsets (calcSha1) */
typedef struct Glob_00CB9158 {
    u32 u00;
} Glob_00CB9158;

