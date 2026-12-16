// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
extern char *lbl_80473A48[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern char lbl_80473AA8[];
extern void (*lbl_805575D8)(void *, const char *);
extern char lbl_805575DC[];
extern const float lbl_8055C00C;
extern const float lbl_8055C040;
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *fn_800AEE70(void);
extern char *fn_800B3E98(void *, char *);
extern char *fn_800B4634(void *, int);
extern int fn_800EBD64(void);
extern int fn_8011C880(void *);
extern void fn_8011E0F8(void *);
extern void fn_800EBDE0(void *);
extern void fn_800EC8F4(void *, Vec *);
extern int fn_800EC954(void *, void *, void *, void *);
extern void fn_8011FFBC(void *, int, int);
extern float PSVECSquareDistance(const Vec *, const Vec *);
extern int __fpclassifyf(float);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FrSqrt__Q24nw4r4mathFf(float);
#pragma use_lmw_stmw on
