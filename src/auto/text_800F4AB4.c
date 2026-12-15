// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef signed char s8;

struct V3 { f32 x, y, z; };
extern void fn_80100CF8(void *);
extern void *fn_801011B8(void *);
extern void *fn_80056288(int);
extern void *fn_8005FE94(int);
extern void fn_801009C0(void *);
extern void *fn_800FB240(void *);
extern unsigned int fn_80336DCC(void **);
extern unsigned int fn_80336D6C(void **);
extern void fn_801057FC(void *, u32 *, u32);
extern f32 PSVECSquareDistance(const struct V3 *, const struct V3 *);
extern void *fn_80181F60(u32, u32);
extern void OSReport(const char *, ...);
extern void fn_800F50D0(void *);
extern char lbl_80465228[];
extern char lbl_80555788[];
extern const struct V3 lbl_8049BE90[];
extern char lbl_80557568[];
